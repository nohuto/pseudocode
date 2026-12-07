/*
 * XREFs of PiUEventHandleRegistration
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     Feature_3187566907__private_IsEnabledDeviceUsage
 *     PiDmGetObject
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventGetDeviceInstanceIdFromUserHandle
 *     PiUEventGetDmObjectFromUserHandle
 *     PiUEventHashGuidIntoBucket
 *     PiUEventHashStringIntoBucket
 *     PiUEventInitClientRegistrationContext
 *     PsGetCurrentThreadProcessId
 *     RtlStringCchLengthW
 *     SeCaptureSubjectContext
 */

__int64 __fastcall PiUEventHandleRegistration(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  char v5; // bp
  _WNF_STATE_NAME *inited; // rdi
  int Object; // ebx
  int v10; // ecx
  int v11; // eax
  _QWORD *v12; // r14
  size_t v13; // r11
  int v14; // ecx
  int v15; // ecx
  int IsEnabledDeviceUsage; // eax
  void *v17; // rcx
  int DmObjectFromUserHandle; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // eax
  char *v23; // rcx
  _WNF_STATE_NAME **v24; // rax
  unsigned int v25; // eax
  char *v26; // rcx
  _WNF_STATE_NAME **v27; // rax
  char *v28; // rax
  _WNF_STATE_NAME **v29; // rcx
  unsigned int v30; // eax
  char *v31; // rdx
  _WNF_STATE_NAME **v32; // rax
  size_t pcchLength; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v35[6]; // [rsp+28h] [rbp-30h] BYREF
  _WNF_STATE_NAME v36; // [rsp+68h] [rbp+10h] BYREF

  v35[0] = 0LL;
  v5 = 0;
  v36 = 0LL;
  if ( !a2 || a3 != 936 || a4 != 8 )
  {
    Object = -1073741811;
    goto LABEL_63;
  }
  inited = PiUEventInitClientRegistrationContext();
  if ( inited )
  {
    inited[6] = (_WNF_STATE_NAME)PsGetCurrentThreadProcessId();
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&inited[7]);
    Object = RtlStringCchLengthW((STRSAFE_PCNZWCH)a2, 0x104uLL, &pcchLength);
    if ( Object < 0 )
    {
      goto LABEL_60;
    }
    if ( *(_DWORD *)(a2 + 520) != 416 )
    {
      goto LABEL_60;
    }
    v10 = *(_DWORD *)(a2 + 528);
    if ( v10 >= 4 )
    {
      goto LABEL_60;
    }
    v11 = *(_DWORD *)(a2 + 524);
    if ( (v11 & 0xFFFFFFFC) != 0 || (v11 & 1) != 0 && v10 )
    {
      goto LABEL_60;
    }
    if ( (v11 & 2) != 0 && (unsigned int)(v10 - 2) > 1 )
    {
      goto LABEL_60;
    }
    v12 = (_QWORD *)(a2 + 536);
    if ( v10 == 1 && ((*v12 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      goto LABEL_60;
    }
    v13 = 200LL;
    if ( v10 == 2 )
    {
      Object = RtlStringCchLengthW((STRSAFE_PCNZWCH)(a2 + 536), 0xC8uLL, &pcchLength);
      if ( Object < 0 )
      {
        goto LABEL_60;
      }
    }
    if ( *(_DWORD *)(a2 + 528) == 3 )
    {
      Object = RtlStringCchLengthW((STRSAFE_PCNZWCH)(a2 + 536), v13, &pcchLength);
      if ( Object < 0 )
      {
        goto LABEL_60;
      }
    }
    inited[16].Data[1] = *(_DWORD *)(a2 + 528);
    v14 = *(_DWORD *)(a2 + 528);
    if ( !v14 )
    {
      if ( (*(_DWORD *)(a2 + 524) & 1) == 0 )
      {
        *(_OWORD *)inited[3].Data = *(_OWORD *)v12;
      }
LABEL_34:
      *(_WNF_STATE_NAME *)a2 = inited[11];
      *(_QWORD *)(a5 + 8) = 8LL;
      ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
      v19 = *(_DWORD *)(a2 + 528);
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            if ( v21 != 1 )
            {
              Object = -1073741811;
              goto LABEL_58;
            }
            if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
            {
              v22 = 13;
            }
            else
            {
              v22 = PiUEventHashStringIntoBucket((PCWSTR)(a2 + 536));
            }
            v23 = (char *)&PiUEventDevInstancePropertyClientList + 16 * v22;
            v24 = (_WNF_STATE_NAME **)*((_QWORD *)v23 + 1);
            if ( *v24 == (_WNF_STATE_NAME *)v23 )
            {
              ++PiUEventDevInstancePropertyClientCount;
              *inited = (_WNF_STATE_NAME)v23;
              inited[1] = (_WNF_STATE_NAME)v24;
              *v24 = inited;
              *((_QWORD *)v23 + 1) = inited;
LABEL_57:
              v5 = 1;
LABEL_58:
              ExReleaseFastMutex(&PiUEventClientRegistrationListLock);
              if ( Object >= 0 )
              {
                goto LABEL_64;
              }
              goto LABEL_61;
            }
          }
          else
          {
            if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
            {
              v25 = 13;
            }
            else
            {
              v25 = PiUEventHashStringIntoBucket((PCWSTR)(a2 + 536));
            }
            v26 = (char *)&PiUEventDevInstanceClientList + 16 * v25;
            v27 = (_WNF_STATE_NAME **)*((_QWORD *)v26 + 1);
            if ( *v27 == (_WNF_STATE_NAME *)v26 )
            {
              ++PiUEventDevInstanceClientCount;
              *inited = (_WNF_STATE_NAME)v26;
              inited[1] = (_WNF_STATE_NAME)v27;
              *v27 = inited;
              *((_QWORD *)v26 + 1) = inited;
              goto LABEL_57;
            }
          }
        }
        else
        {
          v28 = (char *)&PiUEventDevHandleClientList
              + 16 * (unsigned int)PiUEventHashStringIntoBucket(*(PCWSTR *)(*(_QWORD *)&inited[3] + 16LL));
          v29 = (_WNF_STATE_NAME **)*((_QWORD *)v28 + 1);
          if ( *v29 == (_WNF_STATE_NAME *)v28 )
          {
            ++PiUEventDevHandleClientCount;
            *inited = (_WNF_STATE_NAME)v28;
            inited[1] = (_WNF_STATE_NAME)v29;
            *v29 = inited;
            *((_QWORD *)v28 + 1) = inited;
            goto LABEL_57;
          }
        }
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 524) & 1) != 0 )
        {
          v30 = 13;
        }
        else
        {
          v30 = PiUEventHashGuidIntoBucket((unsigned __int8 *)(a2 + 536));
        }
        v31 = (char *)&PiUEventDevInterfaceClientList + 16 * v30;
        v32 = (_WNF_STATE_NAME **)*((_QWORD *)v31 + 1);
        if ( *v32 == (_WNF_STATE_NAME *)v31 )
        {
          ++PiUEventDevInterfaceClientCount;
          *inited = (_WNF_STATE_NAME)v31;
          inited[1] = (_WNF_STATE_NAME)v32;
          *v32 = inited;
          *((_QWORD *)v31 + 1) = inited;
          goto LABEL_57;
        }
      }
      __fastfail(3u);
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( (unsigned int)(v15 - 1) <= 1 )
      {
        if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
        {
          goto LABEL_34;
        }
        Object = PiDmGetObject(1, (_WORD *)(a2 + 536), &inited[3]);
        if ( Object >= 0 )
        {
          goto LABEL_34;
        }
LABEL_61:
        PiUEventFreeClientRegistrationContext((char *)inited, v5);
        goto LABEL_63;
      }
LABEL_60:
      Object = -1073741811;
      goto LABEL_61;
    }
    IsEnabledDeviceUsage = Feature_3187566907__private_IsEnabledDeviceUsage();
    v17 = (void *)*v12;
    if ( IsEnabledDeviceUsage )
    {
      DmObjectFromUserHandle = PiUEventGetDmObjectFromUserHandle(v17, (PVOID *)&inited[3], &v36);
    }
    else
    {
      if ( (int)PiUEventGetDeviceInstanceIdFromUserHandle(v17, v35, &v36) < 0 )
      {
        goto LABEL_60;
      }
      DmObjectFromUserHandle = PiDmGetObject(1, *(_WORD **)(v35[0] + 8LL), &inited[3]);
    }
    Object = DmObjectFromUserHandle;
    if ( DmObjectFromUserHandle >= 0 )
    {
      inited[4] = v36;
      LOBYTE(inited[5].Data[0]) = 0;
      goto LABEL_34;
    }
    goto LABEL_61;
  }
  Object = -1073741670;
LABEL_63:
  inited = 0LL;
LABEL_64:
  *(_QWORD *)(a1 + 32) = inited;
  return (unsigned int)Object;
}

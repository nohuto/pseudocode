/*
 * XREFs of LdrpLoadResourceFromAlternativeModule
 * Callers:
 *     LdrpSearchResourceSection_U
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpCompareServiceChecksum
 *     LdrpFindMessageInAlternateModule
 *     LdrpGetParentLangId
 *     LdrpGetRcConfig
 *     LdrpIsReparsePoint
 *     LdrpMUIEtwOutput
 *     LdrpSearchResourceSection_U
 *     LdrpSetThreadPreferredLangList
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 */

__int64 __fastcall LdrpLoadResourceFromAlternativeModule(void *a1, __int64 a2, unsigned int a3, ULONG a4, __int64 a5)
{
  PVOID v5; // r10
  unsigned int v6; // ecx
  unsigned int v8; // eax
  unsigned int MessageInAlternateModule; // edi
  unsigned __int16 v11; // bx
  int v12; // r15d
  unsigned int v13; // edx
  __int64 v14; // r13
  char v15; // r9
  unsigned __int16 v16; // r8
  int v17; // esi
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // ecx
  NTSTATUS v22; // eax
  int v23; // eax
  _DWORD *SharedData; // rcx
  _BYTE *v25; // rcx
  bool v27; // al
  int IsReparsePoint; // eax
  int ParentLangId; // eax
  _WORD *v30; // rax
  __int64 RcConfig; // rax
  BOOLEAN v32; // al
  char v33; // r9
  char v34; // [rsp+30h] [rbp-D0h]
  _WORD v35[2]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v36; // [rsp+38h] [rbp-C8h]
  bool v37[2]; // [rsp+3Ah] [rbp-C6h] BYREF
  unsigned int v38; // [rsp+3Ch] [rbp-C4h]
  char v39; // [rsp+40h] [rbp-C0h]
  PVOID DllHandle; // [rsp+48h] [rbp-B8h]
  unsigned int v41; // [rsp+50h] [rbp-B0h]
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h]
  DWORD Lcid; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v45; // [rsp+6Ch] [rbp-94h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  SIZE_T Size[2]; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _WORD v49[64]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = a1;
  DllHandle = a1;
  v6 = 0;
  v43 = a5;
  v45 = a3;
  v8 = a3 - 3;
  v46 = a2;
  BaseAddress = 0LL;
  v35[0] = 0;
  MessageInAlternateModule = -1073020927;
  v39 = 0;
  v11 = 0;
  v38 = 0;
  v12 = 0;
  v41 = 0;
  v13 = 0;
  v34 = 0;
  v14 = 0LL;
  v15 = 0;
  if ( v8 > 1 )
  {
    return (unsigned int)-1073741583;
  }
  v16 = *(_WORD *)(a2 + 16);
  v36 = v16;
  v37[0] = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          v17 = v12;
          if ( (a4 & 0x1000000) != 0 )
          {
            v11 = -3346;
            v35[0] = -3346;
            goto LABEL_20;
          }
          v18 = v12++;
          if ( !v18 )
          {
            break;
          }
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( !v20 )
            {
              v11 = 0;
              v35[0] = 0;
              if ( LdrpSetThreadPreferredLangList() )
              {
                v21 = v41;
                if ( v41 >= *((unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages + 2) )
                {
                  v11 = v35[0];
                  goto LABEL_11;
                }
                GetLCIDFromLangListNodeWithLICCheck(v41, (__int64)NtCurrentTeb()->MergedPrefLanguages, v41, v35, v37);
                v11 = v35[0];
              }
              v21 = v41;
LABEL_11:
              if ( !v11 )
              {
                v13 = v38;
                v5 = DllHandle;
                v11 = -4370;
                v16 = v36;
                v15 = v34;
                v35[0] = -4370;
                goto LABEL_64;
              }
              if ( v37[0] && (a4 & 0x100000) != 0 )
              {
                v11 = -4370;
                v35[0] = -4370;
              }
              v12 = v17;
              v41 = v21 + 1;
              v6 = 0;
              goto LABEL_14;
            }
            if ( v20 == 1 )
            {
              v6 = 0;
              if ( !v14 )
              {
                RcConfig = LdrpGetRcConfig(v5);
                v6 = 0;
                v14 = RcConfig;
                if ( !RcConfig )
                {
                  goto LABEL_69;
                }
              }
              if ( *(_DWORD *)v14 != -20054323 || (*(_BYTE *)(v14 + 24) & 2) == 0 || !*(_DWORD *)(v14 + 124) )
              {
                goto LABEL_69;
              }
              RtlInitUnicodeString(&DestinationString, (PCWSTR)(v14 + *(unsigned int *)(v14 + 124)));
              v32 = RtlCultureNameToLCID(&DestinationString, &Lcid);
              v6 = 0;
              if ( !v32 )
              {
                MessageInAlternateModule = -1073020923;
LABEL_69:
                v11 = -4370;
                v35[0] = -4370;
                goto LABEL_47;
              }
              v11 = Lcid;
              v35[0] = Lcid;
              if ( (a4 & 0x100000) != 0 )
              {
                GetLCIDFromLangListNodeWithLICCheck(0LL, (__int64)NtCurrentTeb()->MergedPrefLanguages, 0, v35, v37);
                v5 = DllHandle;
                v6 = 0;
                v16 = v36;
                v15 = v34;
                if ( v37[0] )
                {
                  v11 = -4370;
                  v35[0] = -4370;
                }
                else
                {
                  v11 = v35[0];
                }
                goto LABEL_15;
              }
LABEL_14:
              v15 = v34;
              v16 = v36;
              v5 = DllHandle;
LABEL_15:
              v13 = v38;
              goto LABEL_20;
            }
            if ( v15 )
            {
              return MessageInAlternateModule;
            }
            if ( v39 )
            {
              return MessageInAlternateModule;
            }
            IsReparsePoint = LdrpIsReparsePoint((__int64)v5);
            v6 = 0;
            if ( IsReparsePoint < 0 )
            {
              return MessageInAlternateModule;
            }
            v5 = DllHandle;
            v15 = 1;
            v16 = v36;
            a4 |= 0x400000u;
            v34 = 1;
            v12 = 0;
            v13 = 0;
            v38 = 0;
            v41 = 0;
          }
          else
          {
            if ( v11 == 0xEEEE )
            {
              goto LABEL_36;
            }
            if ( (a4 & 4) != 0 )
            {
              v11 = -4370;
              v35[0] = -4370;
              v12 = -2;
              goto LABEL_64;
            }
            if ( (v16 & 0x3FF) == 0 )
            {
LABEL_36:
              v6 = 0;
              goto LABEL_37;
            }
            ParentLangId = LdrpGetParentLangId(v11, v35);
            v13 = v38;
            v6 = 0;
            v5 = DllHandle;
            v16 = v36;
            v15 = v34;
            if ( ParentLangId >= 0 )
            {
              v11 = v35[0];
              if ( v35[0] )
              {
                v12 = v17;
                goto LABEL_20;
              }
            }
            v12 = -2;
LABEL_37:
            v11 = -4370;
            v35[0] = -4370;
          }
        }
        if ( (v16 & 0xF3FF) != 0 || v16 == 3072 )
        {
          v11 = v16;
          v35[0] = v16;
        }
        else
        {
          v11 = -4370;
          v35[0] = -4370;
        }
        v6 = 0;
LABEL_20:
        ;
      }
      while ( v11 == 0xEEEE );
      if ( !v13 )
      {
        break;
      }
      v30 = v49;
      while ( *v30 != v11 )
      {
        ++v6;
        ++v30;
        if ( v6 >= v13 )
        {
          goto LABEL_22;
        }
      }
LABEL_64:
      v6 = 0;
    }
LABEL_22:
    if ( v13 >= 0x40 )
    {
      return MessageInAlternateModule;
    }
    Size[0] = 0LL;
    v38 = v13 + 1;
    v49[v13] = v11;
    v22 = LdrLoadAlternateResourceModuleEx(v5, v11, &BaseAddress, Size, a4);
    v6 = 0;
    MessageInAlternateModule = v22;
    if ( v22 < 0 )
    {
      if ( v22 == STATUS_OBJECT_NAME_NOT_FOUND || v22 == STATUS_OBJECT_PATH_NOT_FOUND )
      {
        MessageInAlternateModule = -1073020927;
      }
      goto LABEL_46;
    }
    v39 = 1;
    *(_QWORD *)(v46 + 16) = v11;
    v23 = LdrpSearchResourceSection_U(BaseAddress, v43);
    MessageInAlternateModule = v23;
    if ( (a4 & 0x40) == 0 )
    {
      if ( v23 >= 0 )
      {
        goto LABEL_26;
      }
      goto LABEL_42;
    }
    if ( v23 >= 0 )
    {
      break;
    }
LABEL_42:
    v27 = LdrpCompareServiceChecksum(DllHandle, BaseAddress);
    v6 = 0;
    if ( v27 )
    {
      return MessageInAlternateModule;
    }
LABEL_46:
    if ( (a4 & 0x1000000) != 0 )
    {
      return MessageInAlternateModule;
    }
LABEL_47:
    v13 = v38;
    v5 = DllHandle;
    v16 = v36;
    v15 = v34;
  }
  MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                               (unsigned __int64)BaseAddress,
                               *(ULONG **)v43,
                               0LL,
                               *(_DWORD *)(v46 + 24),
                               0);
  if ( (MessageInAlternateModule & 0x80000000) != 0 )
  {
    *(_QWORD *)v43 = 0LL;
    goto LABEL_42;
  }
LABEL_26:
  if ( *(_QWORD *)v43 <= (unsigned __int64)BaseAddress
    || Size[0] && *(_QWORD *)v43 >= (unsigned __int64)BaseAddress + Size[0] )
  {
    *(_QWORD *)v43 = 0LL;
    MessageInAlternateModule = -1073741701;
    DbgPrintEx(0x55u, 2u, "'LDR: %s(), invalid image format of MUI file \n", "LdrpLoadResourceFromAlternativeModule");
    v6 = 0;
    goto LABEL_46;
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v25 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v25 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v25 & 2) != 0 )
  {
    if ( (a4 & 0x40) != 0 )
    {
      v33 = 9;
    }
    else
    {
      v33 = (a4 & 1) != 0 ? 5 : 3;
    }
    LdrpMUIEtwOutput(BaseAddress, v46, v45, v33);
  }
  if ( NtCurrentTeb()->ResourceRetValue )
  {
    *(_QWORD *)NtCurrentTeb()->ResourceRetValue = DllHandle;
  }
  return MessageInAlternateModule;
}

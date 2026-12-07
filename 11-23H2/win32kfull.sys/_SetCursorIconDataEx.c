/*
 * XREFs of ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     NtUserSetCursorIconDataEx
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     AllocateUnicodeString
 *     Feature_1744013627__private_IsEnabledDeviceUsage
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreDereferenceObject
 *     GreExtGetObjectW
 *     GreReferenceObject
 *     HMValidateHandle
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

char __fastcall _SetCursorIconDataEx(
        struct tagCURSOR *a1,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3,
        struct tagCURSORDATA *a4,
        size_t Size,
        unsigned int DpiDependentMetric)
{
  UINT DpiForSystem; // eax
  AtomicExecutionCheck *v11; // rcx
  unsigned int v12; // r12d
  struct _UNICODE_STRING *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 CurrentThreadWin32Thread; // rax
  PWCH Buffer; // r10
  __int64 v22; // r9
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  WCHAR v27; // r11
  int v28; // r11d
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int *v35; // r12
  void **v36; // r15
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r10
  int v40; // edx
  int v41; // ecx
  __int64 v42; // rax
  int v43; // r8d
  int v44; // edx
  __int64 v45; // r8
  int v46; // ecx
  int v47; // ebx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r14
  int v53; // eax
  int v54; // ebx
  __int64 v55; // rsi
  PERESOURCE *v56; // rax
  __int64 v57; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v59; // rbx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  HBRUSH v64; // rcx
  HBRUSH v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v70; // rcx
  void *v71; // [rsp+28h] [rbp-100h]
  _DWORD *v72; // [rsp+50h] [rbp-D8h]
  _QWORD v73[2]; // [rsp+60h] [rbp-C8h] BYREF
  PWCH v74; // [rsp+70h] [rbp-B8h]
  __int64 v75; // [rsp+78h] [rbp-B0h]
  __int64 v76; // [rsp+80h] [rbp-A8h]
  char *v77; // [rsp+90h] [rbp-98h]
  _DWORD v78[8]; // [rsp+98h] [rbp-90h] BYREF
  _DWORD v79[28]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v80; // [rsp+130h] [rbp+8h]

  v71 = 0LL;
  memset(v78, 0, sizeof(v78));
  memset(v79, 0, 32);
  if ( !DpiDependentMetric )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
  }
  v72 = (_DWORD *)((char *)a1 + 80);
  v11 = (AtomicExecutionCheck *)*((unsigned int *)a1 + 20);
  LODWORD(v11) = (unsigned int)v11 & 0xFFFFF7FF;
  *((_DWORD *)a1 + 20) = (_DWORD)v11;
  v73[0] = (char *)a4 + 24;
  v12 = (unsigned int)v11 | *((_DWORD *)a4 + 6);
  if ( (*((_DWORD *)a4 + 6) & 8) != 0 && *((_QWORD *)a1 + 12) )
  {
    return 0;
  }
  v13 = (struct _UNICODE_STRING *)((char *)a1 + 56);
  v77 = (char *)a1 + 56;
  if ( !a3->Length )
  {
    *v13 = *a3;
    goto LABEL_13;
  }
  if ( (unsigned int)AllocateUnicodeString((UNICODE_STRING *)((char *)a1 + 56), (const void **)a3) )
  {
LABEL_13:
    if ( a2->Buffer )
    {
      AtomicExecutionCheck::EnforceConsistency(v11);
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v17, v16, v18, v19);
      ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
      Buffer = a2->Buffer;
      v22 = 2147483646LL;
      v76 = 2147483646LL;
      v74 = Buffer;
      v23 = 256LL;
      v75 = 256LL;
      v24 = (WCHAR *)&gawchAtomScratch;
      v25 = 0LL;
      v26 = 2LL;
      while ( v23 )
      {
        if ( !v22 || (v27 = *Buffer) == 0 )
        {
          v28 = 0;
          goto LABEL_21;
        }
        v74 = ++Buffer;
        *v24++ = v27;
        v75 = --v23;
        v76 = --v22;
        ++v25;
      }
      --v24;
      --v25;
      v28 = -2147483643;
LABEL_21:
      *v24 = 0;
      *((_WORD *)a1 + 36) = v28 < 0 ? 0 : UserAddAtomEx((__int64)&gawchAtomScratch, 0LL, 2LL);
      v29 = PsGetCurrentThreadWin32Thread(v25, v23, v26, v22);
      --*(_DWORD *)(v29 + 48);
      if ( !*((_WORD *)a1 + 36) )
      {
        if ( (v12 & 8) == 0 )
        {
          v30 = *((_QWORD *)a4 + 4);
          if ( v30 )
          {
            GreDeleteObject(v30);
          }
          v31 = *((_QWORD *)a4 + 5);
          if ( v31 )
          {
            GreDeleteObject(v31);
          }
        }
        if ( !v13->Length )
        {
          return 0;
        }
        Win32FreePool(*((void **)a1 + 8));
        goto LABEL_32;
      }
    }
    if ( (v12 & 8) != 0 )
    {
      if ( (_DWORD)Size )
      {
        v32 = Win32AllocPoolWithQuotaZInit((unsigned int)Size, 1969451861LL);
        v71 = (void *)v32;
      }
      else
      {
        v32 = 0LL;
      }
      if ( !v32 )
      {
        if ( v13->Length )
        {
          Win32FreePool(*((void **)a1 + 8));
          *((_QWORD *)a1 + 8) = 0LL;
          v13->Length = 0;
          *((_WORD *)a1 + 29) = 0;
        }
        v33 = *((unsigned __int16 *)a1 + 36);
        if ( (_WORD)v33 )
        {
          UserDeleteAtom(v33);
          *((_WORD *)a1 + 36) = 0;
        }
        return 0;
      }
    }
    v34 = (unsigned int)(*(_DWORD *)v73[0] | *v72);
    *v72 = v34;
    *((_WORD *)a1 + 37) = *((_WORD *)a4 + 8);
    *((_DWORD *)a1 + 19) = DpiDependentMetric;
    if ( (v34 & 8) != 0 )
    {
      v35 = (int *)((char *)a1 + 88);
      *(_OWORD *)((char *)a1 + 88) = *((_OWORD *)a4 + 6);
      *(_OWORD *)((char *)a1 + 104) = *((_OWORD *)a4 + 7);
      *((_QWORD *)a1 + 15) = *((_QWORD *)a4 + 16);
      if ( (unsigned int)Feature_1744013627__private_IsEnabledDeviceUsage() )
      {
        *((_DWORD *)a1 + 30) = 0;
      }
      v36 = (void **)((char *)a1 + 96);
      *((_QWORD *)a1 + 12) = v71;
      memmove(v71, *((const void **)a4 + 13), (unsigned int)Size);
      v37 = *((_QWORD *)a1 + 12);
      v38 = v37 + *((_QWORD *)a4 + 14);
      *((_QWORD *)a1 + 13) = v38;
      v39 = v37 + *((_QWORD *)a4 + 15);
      *((_QWORD *)a1 + 14) = v39;
      v40 = 0;
      v41 = *((_DWORD *)a1 + 23);
      if ( v41 > 0 )
      {
        v42 = 0LL;
        do
        {
          v43 = *(_DWORD *)(v42 + v38);
          if ( v43 < 0 || v43 >= *v35 )
          {
            goto LABEL_55;
          }
          ++v40;
          v42 += 4LL;
        }
        while ( v40 < v41 );
      }
      v44 = 0;
      if ( v41 > 0 )
      {
        v45 = 0LL;
        do
        {
          if ( (unsigned int)(100 * *(_DWORD *)(v45 + v39)) >= 6 )
          {
            break;
          }
          ++v44;
          v45 += 4LL;
        }
        while ( v44 < v41 );
      }
      if ( v44 == v41 )
      {
LABEL_55:
        v46 = 87;
LABEL_56:
        UserSetLastError(v46);
        Win32FreePool(*v36);
        *v36 = 0LL;
        *((_QWORD *)a1 + 13) = 0LL;
        *((_QWORD *)a1 + 14) = 0LL;
        *v35 = 0;
        *((_DWORD *)a1 + 23) = 0;
        *((_DWORD *)a1 + 30) = 0;
        return 0;
      }
      v47 = 0;
      if ( *v35 > 0 )
      {
        v48 = 0LL;
        v80 = 0LL;
        while ( 1 )
        {
          v49 = HMValidateHandle(*(_QWORD *)((char *)*v36 + v48), 3u);
          v52 = v49;
          if ( !v49 )
          {
            break;
          }
          v53 = *(_DWORD *)(v49 + 80);
          if ( (v53 & 8) != 0
            || (v53 & 0x40) == 0
            || PsGetCurrentProcess(v51, v50) != gpepCSRSS && !*(_QWORD *)(v52 + 24) )
          {
            break;
          }
          *(_QWORD *)((char *)*v36 + v80) = 0LL;
          v73[0] = (char *)*v36 + 8 * v47;
          v73[1] = v52;
          HMAssignmentLock((__int64)v73, 0LL);
          ++v47;
          v48 = v80 + 8;
          v80 += 8LL;
          if ( v47 >= *v35 )
          {
            goto LABEL_96;
          }
        }
        v54 = v47 - 1;
        if ( v54 >= 0 )
        {
          v55 = 8LL * v54;
          do
          {
            HMAssignmentUnlock((__int64)*v36 + v55);
            v55 -= 8LL;
            --v54;
          }
          while ( v54 >= 0 );
        }
        v46 = 1402;
        goto LABEL_56;
      }
LABEL_96:
      *((_QWORD *)a1 + 6) = a1;
      if ( (*v72 & 0x40) == 0 )
      {
        v68 = *((_QWORD *)a1 + 3);
        if ( !v68 )
        {
          *((_QWORD *)a1 + 4) = gpcurFirst;
          gpcurFirst = (__int64)a1;
LABEL_101:
          *v72 |= 0x100u;
          return 1;
        }
        if ( (*v72 & 4) != 0 )
        {
          *((_QWORD *)a1 + 4) = *(_QWORD *)(v68 + 736);
          *(_QWORD *)(v68 + 736) = a1;
          goto LABEL_101;
        }
      }
      return 1;
    }
    v56 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v34, v72);
    if ( !ExIsResourceAcquiredSharedLite(*v56) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v57 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v57 = *ThreadWin32Thread;
    }
    if ( (*(_DWORD *)(v57 + 1280) & 0x8000000) != 0 )
    {
      v57 = *(_QWORD *)(v57 + 1528);
    }
    v59 = *(_QWORD *)(v57 + 432);
    *((_QWORD *)a4 + 6) = 0LL;
    *(_OWORD *)((char *)a4 + 56) = 0LL;
    *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a4 + 28);
    *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a4 + 44);
    *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a4 + 60);
    *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a4 + 76);
    *((_DWORD *)a1 + 37) = *((_DWORD *)a4 + 23);
    *((_QWORD *)a1 + 11) = 0LL;
    *((_QWORD *)a1 + 12) = 0LL;
    v60 = *((_QWORD *)a4 + 4);
    if ( v60 && (int)GreReferenceObject(v60) < 0 )
    {
      GreDeleteObject(*((_QWORD *)a4 + 4));
      v61 = *((_QWORD *)a4 + 5);
      if ( v61 )
      {
        GreDeleteObject(v61);
      }
      return 0;
    }
    v62 = *((_QWORD *)a4 + 5);
    if ( v62 && (int)GreReferenceObject(v62) < 0 )
    {
      GreDeleteObject(*((_QWORD *)a4 + 5));
      v63 = *((_QWORD *)a4 + 4);
    }
    else
    {
      if ( *((_DWORD *)a1 + 35) )
      {
        if ( *((_DWORD *)a1 + 36) )
        {
          v64 = (HBRUSH)*((_QWORD *)a4 + 4);
          if ( v64 )
          {
            if ( !*((_QWORD *)a4 + 5)
              || (unsigned int)GreExtGetObjectW(v64, 32LL, (__int64)v78)
              && (unsigned int)GreExtGetObjectW(*((HBRUSH *)a4 + 5), 32LL, (__int64)v79)
              && (v79[2] == v78[2] >> 1 || v79[2] == v78[2])
              && v79[1] >= v78[1] )
            {
              *((_QWORD *)a1 + 11) = *((_QWORD *)a4 + 4);
              v65 = (HBRUSH)*((_QWORD *)a4 + 5);
              *((_QWORD *)a1 + 12) = v65;
              *((_QWORD *)a1 + 16) = ProcessAlphaBitmap(v65);
              GreSetBitmapOwner(*((_QWORD *)a1 + 11), 0LL);
              GreIncQuotaCount(v59);
              v66 = *((_QWORD *)a1 + 12);
              if ( v66 )
              {
                GreSetBitmapOwner(v66, 0LL);
                GreIncQuotaCount(v59);
              }
              v67 = *((_QWORD *)a1 + 16);
              if ( v67 )
              {
                GreSetBitmapOwner(v67, 0LL);
                GreIncQuotaCount(v59);
              }
              goto LABEL_96;
            }
          }
        }
      }
      UserSetLastError(87);
      v70 = *((_QWORD *)a4 + 4);
      if ( v70 )
      {
        GreDereferenceObject(v70, 0);
      }
      v63 = *((_QWORD *)a4 + 5);
    }
    if ( v63 )
    {
      GreDereferenceObject(v63, 0);
    }
    return 0;
  }
  if ( (v12 & 8) == 0 )
  {
    v14 = *((_QWORD *)a4 + 4);
    if ( v14 )
    {
      GreDeleteObject(v14);
    }
    v15 = *((_QWORD *)a4 + 5);
    if ( v15 )
    {
      GreDeleteObject(v15);
    }
  }
LABEL_32:
  *((_QWORD *)a1 + 8) = 0LL;
  v13->Length = 0;
  *((_WORD *)a1 + 29) = 0;
  return 0;
}

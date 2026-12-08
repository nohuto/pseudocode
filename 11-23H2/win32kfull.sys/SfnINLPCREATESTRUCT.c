/*
 * XREFs of SfnINLPCREATESTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?GetMultiByteSizeFromUnicodeString@@YAHU_LARGE_STRING@@PEAK@Z
 *     ?GetProcessACP@@YAGPEAUtagPROCESSINFO@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 *     _W32ExceptionHandler
 *     Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UIntAdd
 *     UIntMult
 */

__int64 __fastcall SfnINLPCREATESTRUCT(__int64 *a1, int a2, ULONG_PTR a3, __int64 a4, __int64 a5, __int64 a6, char a7)
{
  __int64 *v8; // r12
  unsigned int v9; // r15d
  int v10; // r14d
  int *v11; // rbx
  PERESOURCE *v12; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  UINT v17; // eax
  __int64 v18; // r12
  ULONG_PTR v19; // rdx
  unsigned int v20; // r15d
  __int64 v21; // rax
  PERESOURCE *v23; // rax
  __int64 v24; // r13
  WCHAR *v25; // rdx
  void **v26; // r9
  struct _CAPTUREBUF *v27; // rcx
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  int v30; // r15d
  WCHAR *v31; // rax
  int v32; // r8d
  void **v33; // r9
  unsigned int v34; // r8d
  char *v35; // rdx
  int v36; // eax
  __int64 v37; // r15
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  PERESOURCE *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  bool v46; // di
  int v47; // r14d
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 *v54; // rax
  __int64 v55; // rdi
  BOOL v56; // [rsp+30h] [rbp-3A8h]
  UINT puResult; // [rsp+34h] [rbp-3A4h] BYREF
  UINT uMultiplicand; // [rsp+38h] [rbp-3A0h] BYREF
  UINT v59[2]; // [rsp+40h] [rbp-398h] BYREF
  int v60; // [rsp+48h] [rbp-390h]
  char v61; // [rsp+4Ch] [rbp-38Ch]
  int v62; // [rsp+50h] [rbp-388h] BYREF
  int v63; // [rsp+54h] [rbp-384h] BYREF
  ULONG_PTR v64; // [rsp+58h] [rbp-380h] BYREF
  WCHAR v65; // [rsp+60h] [rbp-378h]
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-370h] BYREF
  __int64 v67; // [rsp+70h] [rbp-368h]
  __int64 v68; // [rsp+78h] [rbp-360h]
  unsigned __int64 v69; // [rsp+80h] [rbp-358h] BYREF
  __int128 v70; // [rsp+90h] [rbp-348h] BYREF
  __int64 *v71; // [rsp+A0h] [rbp-338h]
  __int128 v72; // [rsp+A8h] [rbp-330h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-320h]
  __int64 v74; // [rsp+C0h] [rbp-318h]
  __int128 v75; // [rsp+D0h] [rbp-308h] BYREF
  __int64 v76; // [rsp+E0h] [rbp-2F8h]
  int v77; // [rsp+F0h] [rbp-2E8h] BYREF
  _BYTE v78[172]; // [rsp+F4h] [rbp-2E4h] BYREF
  _BYTE v79[512]; // [rsp+1A0h] [rbp-238h] BYREF

  v64 = a3;
  v62 = a2;
  v8 = a1;
  v71 = a1;
  puResult = 0;
  uMultiplicand = 0;
  v9 = 0;
  v59[0] = 0;
  v10 = a7 & 1;
  v56 = 0;
  if ( (unsigned int)Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage() )
  {
    v56 = (unsigned __int16)GetProcessACP(*(struct tagPROCESSINFO **)(v8[2] + 432)) == 0xFDE9;
  }
  memset_0(&v77, 0, 0xA8uLL);
  v11 = &v77;
  v69 = 0LL;
  v63 = 0;
  v75 = 0LL;
  v76 = 0LL;
  v12 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v12) )
  {
    v60 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v68 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v14 = *ThreadWin32Thread;
    v68 = v14;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v8 )
  {
    v67 = v8[5] - *(_QWORD *)(v14 + 480);
  }
  else
  {
    v67 = 0LL;
  }
  if ( a4 )
  {
    v15 = *(_QWORD *)(a4 + 56);
    if ( v15 && (*(_DWORD *)(a4 + 84) >> 31 != v10 || v15 >= (unsigned __int64)MmSystemRangeStart) )
    {
      if ( (unsigned int)Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage()
        && (a7 & 1) != 0
        && *(int *)(a4 + 84) >= 0
        && v56 )
      {
        v70 = *(_OWORD *)(a4 + 80);
        if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v70, &puResult) )
        {
          goto LABEL_113;
        }
      }
      else if ( UIntAdd(*(_DWORD *)(a4 + 80), 2u, &puResult) < 0
             || *(int *)(a4 + 84) < 0 && (a7 & 1) == 0 && UIntMult(puResult, 2u, &puResult) < 0 )
      {
        goto LABEL_113;
      }
      v9 = 1;
    }
    v16 = *(_QWORD *)(a4 + 64);
    if ( (v16 & 0xFFFFFFFFFFFF0000uLL) != 0
      && (*(_DWORD *)(a4 + 100) >> 31 != v10 || v16 >= (unsigned __int64)MmSystemRangeStart) )
    {
      if ( (unsigned int)Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage()
        && (a7 & 1) != 0
        && *(int *)(a4 + 100) >= 0
        && v56 )
      {
        v70 = *(_OWORD *)(a4 + 96);
        if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v70, &uMultiplicand) )
        {
          goto LABEL_113;
        }
      }
      else if ( UIntAdd(*(_DWORD *)(a4 + 96), 2u, &uMultiplicand) < 0
             || *(int *)(a4 + 100) < 0 && (a7 & 1) == 0 && UIntMult(uMultiplicand, 2u, &uMultiplicand) < 0 )
      {
        goto LABEL_113;
      }
      ++v9;
    }
  }
  if ( (unsigned int)Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage() )
  {
    if ( UIntAdd(puResult, uMultiplicand, v59) < 0 )
    {
      goto LABEL_113;
    }
    v17 = v59[0];
    if ( v59[0] >= 0x7FFFFFFF )
    {
      goto LABEL_113;
    }
  }
  else
  {
    if ( UIntAdd(puResult, uMultiplicand, v59) < 0 )
    {
      goto LABEL_113;
    }
    v17 = v59[0];
  }
  if ( v9 )
  {
    v18 = 8 * v9 + 168;
    v19 = (v17 + 7LL * v9) & 0xFFFFFFFFFFFFFFF8uLL;
    RegionSize = v19;
    v20 = 8 * v9 + 168;
    if ( v19 > 0x800 )
    {
      v21 = Win32AllocPoolWithQuotaZInit(v20, 1667461973LL);
      v11 = (int *)v21;
      if ( v21 )
      {
        *(_QWORD *)(v21 + 32) = 0LL;
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v21 + 32), 0LL, &RegionSize, 0x1000u, 4u) < 0 )
        {
          Win32FreePool(v11);
          return 0LL;
        }
        *((_QWORD *)v11 + 2) = *((_QWORD *)v11 + 4);
        *v11 = v18;
        goto LABEL_57;
      }
      return 0LL;
    }
    if ( v18 + v19 <= 0x200 )
    {
      v11 = (int *)v79;
      memset_0(v79, 0, sizeof(v79));
    }
    else
    {
      v11 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v19 + v18), 1667461973LL);
      if ( !v11 )
      {
        return 0LL;
      }
    }
    *((_QWORD *)v11 + 2) = (char *)v11 + v18;
    *((_QWORD *)v11 + 4) = 0LL;
    *v11 = v18 + RegionSize;
LABEL_57:
    v11[1] = RegionSize;
    v11[2] = 0;
    v11[6] = 168;
    *(_QWORD *)v59 = v11;
    v8 = v71;
    goto LABEL_59;
  }
  v11 = &v77;
  *(_QWORD *)v59 = &v77;
  memset_0(v78, 0, 0xA4uLL);
  v77 = 168;
LABEL_59:
  v23 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v23) )
  {
    v60 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  v72 = 0LL;
  v73 = 0LL;
  if ( v11 != &v77 && v11 != (int *)v79 )
  {
    PushW32ThreadLock((__int64)v11, &v72, (__int64)Win32FreePool);
  }
  v24 = v67;
  *((_QWORD *)v11 + 5) = v67;
  v11[12] = v62;
  *((_QWORD *)v11 + 7) = v64;
  *((_QWORD *)v11 + 8) = a4 != 0;
  if ( a4 )
  {
    *(_DWORD *)(a4 + 52) = 0;
    *(_DWORD *)(a4 + 76) = 0;
    *(_OWORD *)(v11 + 18) = *(_OWORD *)a4;
    *(_OWORD *)(v11 + 22) = *(_OWORD *)(a4 + 16);
    *(_OWORD *)(v11 + 26) = *(_OWORD *)(a4 + 32);
    *(_OWORD *)(v11 + 30) = *(_OWORD *)(a4 + 48);
    *(_OWORD *)(v11 + 34) = *(_OWORD *)(a4 + 64);
    if ( puResult )
    {
      if ( *(int *)(a4 + 84) >= 0 )
      {
        v25 = *(WCHAR **)(a4 + 56);
        v65 = *v25;
        v26 = (void **)(v11 + 32);
        v27 = (struct _CAPTUREBUF *)v11;
        if ( v65 == 0xFFFF )
        {
          if ( (a7 & 1) != 0 )
          {
            v25 = (WCHAR *)((char *)v25 + 1);
            v28 = 3;
          }
          else
          {
            v28 = 4;
          }
        }
        else
        {
          v29 = *(_DWORD *)(a4 + 80);
          v25 = *(WCHAR **)(a4 + 88);
          if ( (a7 & 1) != 0 )
          {
            v30 = v56;
            if ( (int)CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, v25, (v29 >> 1) + 1, v26, v56) < 0 )
            {
              goto LABEL_113;
            }
            goto LABEL_86;
          }
          v28 = v29 + 2;
        }
        goto LABEL_84;
      }
      v31 = *(WCHAR **)(a4 + 56);
      v61 = *(_BYTE *)v31;
      if ( v61 == -1 )
      {
        if ( (a7 & 1) != 0 )
        {
          v28 = 3;
          v25 = v31;
        }
        else
        {
          v62 = ((unsigned __int16)(*(_DWORD *)v31 >> 8) << 16) | 0xFFFF;
          v28 = 4;
          v25 = (WCHAR *)&v62;
        }
        v26 = (void **)(v11 + 32);
        v27 = (struct _CAPTUREBUF *)v11;
LABEL_84:
        if ( (int)CaptureCallbackData(v27, (char *)v25, v28, v26) < 0 )
        {
          goto LABEL_113;
        }
        goto LABEL_85;
      }
      v26 = (void **)(v11 + 32);
      v32 = *(_DWORD *)(a4 + 80);
      v25 = *(WCHAR **)(a4 + 88);
      v27 = (struct _CAPTUREBUF *)v11;
      if ( (a7 & 1) != 0 )
      {
        v28 = v32 + 1;
        goto LABEL_84;
      }
      if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, (CHAR *)v25, 2 * v32 + 2, v26) < 0 )
      {
        goto LABEL_113;
      }
    }
LABEL_85:
    v30 = v56;
LABEL_86:
    if ( uMultiplicand )
    {
      v33 = (void **)(v11 + 34);
      v34 = *(_DWORD *)(a4 + 96);
      v35 = *(char **)(a4 + 104);
      if ( *(int *)(a4 + 100) < 0 )
      {
        v36 = (a7 & 1) != 0
            ? CaptureCallbackData((struct _CAPTUREBUF *)v11, v35, v34 + 1, v33)
            : CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, v35, 2 * v34 + 2, v33);
      }
      else
      {
        v36 = (a7 & 1) != 0
            ? CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, (PCWCH)v35, (v34 >> 1) + 1, v33, v30)
            : CaptureCallbackData((struct _CAPTUREBUF *)v11, v35, v34 + 2, v33);
      }
      if ( v36 < 0 )
      {
        goto LABEL_113;
      }
    }
  }
  *((_QWORD *)v11 + 19) = a5;
  *((_QWORD *)v11 + 20) = a6;
  ThreadLock((__int64)v8, (__int64)&v75);
  v37 = v68;
  v38 = *(_QWORD *)(v68 + 488);
  v70 = *(_OWORD *)(v38 + 64);
  v64 = *(_QWORD *)(v38 + 80);
  *(_QWORD *)(v38 + 72) = v24;
  v39 = 0LL;
  if ( v8 )
  {
    v39 = *v8;
  }
  *(_QWORD *)(*(_QWORD *)(v37 + 488) + 64LL) = v39;
  if ( v8 )
  {
    v40 = *(_QWORD *)(v8[5] + 224);
  }
  else
  {
    v40 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v37 + 488) + 80LL) = v40;
  v41 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v46 = ExIsResourceAcquiredExclusiveLite(*v41) != 1 && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit(v43, v42, v44, v45);
  EtwTraceBeginCallback(10LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v47 = KeUserModeCallback(10LL, (__int64)v11, (unsigned int)*v11, (__int64)&v69, (__int64)&v63);
  EtwTraceEndCallback(10LL);
  if ( v46 )
  {
    EnterSharedCrit(v49, v48);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v51, v50, v52);
  v53 = *(_QWORD *)(v37 + 488);
  *(_OWORD *)(v53 + 64) = v70;
  *(_QWORD *)(v53 + 80) = v64;
  if ( v47 >= 0 && v63 == 24 )
  {
    v54 = (__int64 *)v69;
    if ( v69 + 8 < v69 || v69 + 8 > MmUserProbeAddress )
    {
      v54 = (__int64 *)MmUserProbeAddress;
    }
    v55 = *v54;
    v74 = *v54;
    goto LABEL_114;
  }
LABEL_113:
  v55 = 0LL;
LABEL_114:
  if ( v11 != &v77 && v11 != (int *)v79 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      v64 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, &v64, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v72);
  }
  return v55;
}

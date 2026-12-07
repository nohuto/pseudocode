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
  __int64 v12; // rdx
  __int64 v13; // rcx
  PERESOURCE *v14; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  UINT v19; // eax
  __int64 v20; // r12
  ULONG_PTR v21; // rdx
  unsigned int v22; // r15d
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  PERESOURCE *v27; // rax
  __int64 v28; // r13
  WCHAR *v29; // rdx
  void **v30; // r9
  struct _CAPTUREBUF *v31; // rcx
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  int v34; // r15d
  WCHAR *v35; // rax
  int v36; // r8d
  void **v37; // r9
  unsigned int v38; // r8d
  char *v39; // rdx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r15
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  PERESOURCE *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  bool v51; // di
  int v52; // r14d
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 *v59; // rax
  __int64 v60; // rdi
  BOOL v61; // [rsp+30h] [rbp-3A8h]
  UINT puResult; // [rsp+34h] [rbp-3A4h] BYREF
  UINT uMultiplicand; // [rsp+38h] [rbp-3A0h] BYREF
  UINT v64[2]; // [rsp+40h] [rbp-398h] BYREF
  int v65; // [rsp+48h] [rbp-390h]
  char v66; // [rsp+4Ch] [rbp-38Ch]
  int v67; // [rsp+50h] [rbp-388h] BYREF
  int v68; // [rsp+54h] [rbp-384h] BYREF
  ULONG_PTR v69; // [rsp+58h] [rbp-380h] BYREF
  WCHAR v70; // [rsp+60h] [rbp-378h]
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-370h] BYREF
  __int64 v72; // [rsp+70h] [rbp-368h]
  __int64 v73; // [rsp+78h] [rbp-360h]
  unsigned __int64 v74; // [rsp+80h] [rbp-358h] BYREF
  __int128 v75; // [rsp+90h] [rbp-348h] BYREF
  __int64 *v76; // [rsp+A0h] [rbp-338h]
  __int128 v77; // [rsp+A8h] [rbp-330h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-320h]
  __int64 v79; // [rsp+C0h] [rbp-318h]
  __int128 v80; // [rsp+D0h] [rbp-308h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-2F8h]
  int v82; // [rsp+F0h] [rbp-2E8h] BYREF
  _BYTE v83[172]; // [rsp+F4h] [rbp-2E4h] BYREF
  _BYTE v84[512]; // [rsp+1A0h] [rbp-238h] BYREF

  v69 = a3;
  v67 = a2;
  v8 = a1;
  v76 = a1;
  puResult = 0;
  uMultiplicand = 0;
  v9 = 0;
  v64[0] = 0;
  v10 = a7 & 1;
  v61 = 0;
  if ( (unsigned int)Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage() )
  {
    v61 = (unsigned __int16)GetProcessACP(*(struct tagPROCESSINFO **)(v8[2] + 432)) == 0xFDE9;
  }
  memset_0(&v82, 0, 0xA8uLL);
  v11 = &v82;
  v74 = 0LL;
  v68 = 0;
  v80 = 0LL;
  v81 = 0LL;
  v14 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v13, v12);
  if ( !ExIsResourceAcquiredSharedLite(*v14) )
  {
    v65 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v73 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v16 = *ThreadWin32Thread;
    v73 = v16;
  }
  else
  {
    v16 = 0LL;
  }
  if ( v8 )
  {
    v72 = v8[5] - *(_QWORD *)(v16 + 480);
  }
  else
  {
    v72 = 0LL;
  }
  if ( a4 )
  {
    v17 = *(_QWORD *)(a4 + 56);
    if ( v17 && (*(_DWORD *)(a4 + 84) >> 31 != v10 || v17 >= (unsigned __int64)MmSystemRangeStart) )
    {
      if ( (unsigned int)Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage()
        && (a7 & 1) != 0
        && *(int *)(a4 + 84) >= 0
        && v61 )
      {
        v75 = *(_OWORD *)(a4 + 80);
        if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v75, &puResult) )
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
    v18 = *(_QWORD *)(a4 + 64);
    if ( (v18 & 0xFFFFFFFFFFFF0000uLL) != 0
      && (*(_DWORD *)(a4 + 100) >> 31 != v10 || v18 >= (unsigned __int64)MmSystemRangeStart) )
    {
      if ( (unsigned int)Feature_Servicing_DialogCaptionUTF8DisplayIssue__private_IsEnabledDeviceUsage()
        && (a7 & 1) != 0
        && *(int *)(a4 + 100) >= 0
        && v61 )
      {
        v75 = *(_OWORD *)(a4 + 96);
        if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v75, &uMultiplicand) )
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
    if ( UIntAdd(puResult, uMultiplicand, v64) < 0 )
    {
      goto LABEL_113;
    }
    v19 = v64[0];
    if ( v64[0] >= 0x7FFFFFFF )
    {
      goto LABEL_113;
    }
  }
  else
  {
    if ( UIntAdd(puResult, uMultiplicand, v64) < 0 )
    {
      goto LABEL_113;
    }
    v19 = v64[0];
  }
  if ( v9 )
  {
    v20 = 8 * v9 + 168;
    v21 = (v19 + 7LL * v9) & 0xFFFFFFFFFFFFFFF8uLL;
    RegionSize = v21;
    v22 = 8 * v9 + 168;
    if ( v21 > 0x800 )
    {
      v23 = Win32AllocPoolWithQuotaZInit(v22, 1667461973LL);
      v11 = (int *)v23;
      if ( v23 )
      {
        *(_QWORD *)(v23 + 32) = 0LL;
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v23 + 32), 0LL, &RegionSize, 0x1000u, 4u) < 0 )
        {
          Win32FreePool(v11);
          return 0LL;
        }
        *((_QWORD *)v11 + 2) = *((_QWORD *)v11 + 4);
        *v11 = v20;
        goto LABEL_57;
      }
      return 0LL;
    }
    if ( v20 + v21 <= 0x200 )
    {
      v11 = (int *)v84;
      memset_0(v84, 0, sizeof(v84));
    }
    else
    {
      v11 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v21 + v20), 1667461973LL);
      if ( !v11 )
      {
        return 0LL;
      }
    }
    *((_QWORD *)v11 + 2) = (char *)v11 + v20;
    *((_QWORD *)v11 + 4) = 0LL;
    v25 = (unsigned int)(v20 + RegionSize);
    *v11 = v25;
LABEL_57:
    v11[1] = RegionSize;
    v11[2] = 0;
    v11[6] = 168;
    *(_QWORD *)v64 = v11;
    v8 = v76;
    goto LABEL_59;
  }
  v11 = &v82;
  *(_QWORD *)v64 = &v82;
  memset_0(v83, 0, 0xA4uLL);
  v82 = 168;
LABEL_59:
  v27 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v25, v24);
  if ( !ExIsResourceAcquiredSharedLite(*v27) )
  {
    v65 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  v77 = 0LL;
  v78 = 0LL;
  if ( v11 != &v82 && v11 != (int *)v84 )
  {
    PushW32ThreadLock((__int64)v11, &v77, (__int64)Win32FreePool);
  }
  v28 = v72;
  *((_QWORD *)v11 + 5) = v72;
  v11[12] = v67;
  *((_QWORD *)v11 + 7) = v69;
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
        v29 = *(WCHAR **)(a4 + 56);
        v70 = *v29;
        v30 = (void **)(v11 + 32);
        v31 = (struct _CAPTUREBUF *)v11;
        if ( v70 == 0xFFFF )
        {
          if ( (a7 & 1) != 0 )
          {
            v29 = (WCHAR *)((char *)v29 + 1);
            v32 = 3;
          }
          else
          {
            v32 = 4;
          }
        }
        else
        {
          v33 = *(_DWORD *)(a4 + 80);
          v29 = *(WCHAR **)(a4 + 88);
          if ( (a7 & 1) != 0 )
          {
            v34 = v61;
            if ( (int)CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, v29, (v33 >> 1) + 1, v30, v61) < 0 )
            {
              goto LABEL_113;
            }
            goto LABEL_86;
          }
          v32 = v33 + 2;
        }
        goto LABEL_84;
      }
      v35 = *(WCHAR **)(a4 + 56);
      v66 = *(_BYTE *)v35;
      if ( v66 == -1 )
      {
        if ( (a7 & 1) != 0 )
        {
          v32 = 3;
          v29 = v35;
        }
        else
        {
          v67 = ((unsigned __int16)(*(_DWORD *)v35 >> 8) << 16) | 0xFFFF;
          v32 = 4;
          v29 = (WCHAR *)&v67;
        }
        v30 = (void **)(v11 + 32);
        v31 = (struct _CAPTUREBUF *)v11;
LABEL_84:
        if ( (int)CaptureCallbackData(v31, (char *)v29, v32, v30) < 0 )
        {
          goto LABEL_113;
        }
        goto LABEL_85;
      }
      v30 = (void **)(v11 + 32);
      v36 = *(_DWORD *)(a4 + 80);
      v29 = *(WCHAR **)(a4 + 88);
      v31 = (struct _CAPTUREBUF *)v11;
      if ( (a7 & 1) != 0 )
      {
        v32 = v36 + 1;
        goto LABEL_84;
      }
      if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, (CHAR *)v29, 2 * v36 + 2, v30) < 0 )
      {
        goto LABEL_113;
      }
    }
LABEL_85:
    v34 = v61;
LABEL_86:
    if ( uMultiplicand )
    {
      v37 = (void **)(v11 + 34);
      v38 = *(_DWORD *)(a4 + 96);
      v39 = *(char **)(a4 + 104);
      if ( *(int *)(a4 + 100) < 0 )
      {
        v40 = (a7 & 1) != 0
            ? CaptureCallbackData((struct _CAPTUREBUF *)v11, v39, v38 + 1, v37)
            : CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, v39, 2 * v38 + 2, v37);
      }
      else
      {
        v40 = (a7 & 1) != 0
            ? CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, (PCWCH)v39, (v38 >> 1) + 1, v37, v34)
            : CaptureCallbackData((struct _CAPTUREBUF *)v11, v39, v38 + 2, v37);
      }
      if ( v40 < 0 )
      {
        goto LABEL_113;
      }
    }
  }
  *((_QWORD *)v11 + 19) = a5;
  *((_QWORD *)v11 + 20) = a6;
  ThreadLock((__int64)v8, (__int64)&v80);
  v42 = v73;
  v43 = *(_QWORD *)(v73 + 488);
  v75 = *(_OWORD *)(v43 + 64);
  v69 = *(_QWORD *)(v43 + 80);
  *(_QWORD *)(v43 + 72) = v28;
  v44 = 0LL;
  if ( v8 )
  {
    v44 = *v8;
  }
  *(_QWORD *)(*(_QWORD *)(v42 + 488) + 64LL) = v44;
  if ( v8 )
  {
    v45 = *(_QWORD *)(v8[5] + 224);
  }
  else
  {
    v45 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v42 + 488) + 80LL) = v45;
  v46 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v45, v41);
  v51 = ExIsResourceAcquiredExclusiveLite(*v46) != 1 && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit(v48, v47, v49, v50);
  EtwTraceBeginCallback(10LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v52 = KeUserModeCallback(10LL, (__int64)v11, (unsigned int)*v11, (__int64)&v74, (__int64)&v68);
  EtwTraceEndCallback(10LL);
  if ( v51 )
  {
    EnterSharedCrit(v54, v53);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v56, v55, v57);
  v58 = *(_QWORD *)(v42 + 488);
  *(_OWORD *)(v58 + 64) = v75;
  *(_QWORD *)(v58 + 80) = v69;
  if ( v52 >= 0 && v68 == 24 )
  {
    v59 = (__int64 *)v74;
    if ( v74 + 8 < v74 || v74 + 8 > MmUserProbeAddress )
    {
      v59 = (__int64 *)MmUserProbeAddress;
    }
    v60 = *v59;
    v79 = *v59;
    goto LABEL_114;
  }
LABEL_113:
  v60 = 0LL;
LABEL_114:
  if ( v11 != &v82 && v11 != (int *)v84 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      v69 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, &v69, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v77);
  }
  return v60;
}

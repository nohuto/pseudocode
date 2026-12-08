/*
 * XREFs of SfnINSTRINGNULL
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall SfnINSTRINGNULL(__int64 *a1, int a2, ULONG_PTR a3, int *a4, __int64 a5, __int64 a6, char a7)
{
  int v9; // r13d
  int *v10; // rdi
  PERESOURCE *v11; // rax
  __int64 v12; // r14
  __int64 *ThreadWin32Thread; // rax
  unsigned int v14; // r12d
  unsigned __int64 v15; // rdx
  __int64 v16; // r14
  ULONG_PTR v17; // rdx
  __int64 v18; // rax
  _QWORD *v19; // r13
  PERESOURCE *v21; // rax
  __int64 v22; // r13
  void **v23; // r9
  unsigned int v24; // r8d
  CHAR *v25; // rdx
  char v26; // r12
  unsigned int v27; // r8d
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // r14
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  PERESOURCE *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // esi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 *v46; // rcx
  __int64 v47; // rsi
  int v48; // [rsp+34h] [rbp-364h] BYREF
  int *v49; // [rsp+38h] [rbp-360h]
  int v50; // [rsp+40h] [rbp-358h]
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-340h] BYREF
  ULONG_PTR v52; // [rsp+60h] [rbp-338h] BYREF
  __int64 v53; // [rsp+68h] [rbp-330h]
  unsigned __int64 v54; // [rsp+70h] [rbp-328h] BYREF
  __int128 v55; // [rsp+78h] [rbp-320h]
  __int128 v56; // [rsp+90h] [rbp-308h]
  __int64 v57; // [rsp+A0h] [rbp-2F8h]
  __int128 v58; // [rsp+A8h] [rbp-2F0h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-2E0h]
  __int64 v60; // [rsp+C0h] [rbp-2D8h]
  __int128 v61; // [rsp+E0h] [rbp-2B8h] BYREF
  __int64 v62; // [rsp+F0h] [rbp-2A8h]
  int v63; // [rsp+100h] [rbp-298h] BYREF
  char v64[92]; // [rsp+104h] [rbp-294h] BYREF
  _BYTE v65[512]; // [rsp+160h] [rbp-238h] BYREF
  int v66; // [rsp+3D0h] [rbp+38h]

  v52 = a3;
  v50 = a2;
  v9 = a7 & 1;
  v66 = v9;
  memset_0(&v63, 0, 0x58uLL);
  v10 = &v63;
  v54 = 0LL;
  v48 = 0;
  v61 = 0LL;
  v62 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v11 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v12 = 0LL;
  *(_QWORD *)&v55 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v12 = *ThreadWin32Thread;
    *(_QWORD *)&v55 = *ThreadWin32Thread;
  }
  if ( a1 )
  {
    v53 = a1[5] - *(_QWORD *)(v12 + 480);
  }
  else
  {
    v53 = 0LL;
  }
  v14 = 0;
  LODWORD(v15) = 0;
  if ( a4 && (*((_QWORD *)a4 + 1) >= (unsigned __int64)MmSystemRangeStart || (unsigned int)a4[1] >> 31 != v9) )
  {
    v14 = 1;
    v15 = (unsigned int)(*a4 + 2);
    if ( (unsigned int)v15 < *a4 )
    {
      goto LABEL_67;
    }
    if ( a4[1] < 0 && !v9 )
    {
      v15 *= 2LL;
      if ( v15 > 0xFFFFFFFF )
      {
        goto LABEL_67;
      }
    }
  }
  if ( v14 )
  {
    v16 = 8 * v14 + 88;
    v17 = ((unsigned int)v15 + 7LL * v14) & 0xFFFFFFFFFFFFFFF8uLL;
    RegionSize = v17;
    if ( v17 <= 0x800 )
    {
      if ( v17 + v16 <= 0x200 )
      {
        v10 = (int *)v65;
        memset_0(v65, 0, sizeof(v65));
      }
      else
      {
        v10 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v17 + v16), 1667461973LL);
        if ( !v10 )
        {
          return 0LL;
        }
      }
      *((_QWORD *)v10 + 2) = (char *)v10 + v16;
      *((_QWORD *)v10 + 4) = 0LL;
      *v10 = v16 + RegionSize;
    }
    else
    {
      v18 = Win32AllocPoolWithQuotaZInit(8 * v14 + 88, 1667461973LL);
      v10 = (int *)v18;
      if ( !v18 )
      {
        return 0LL;
      }
      v19 = (_QWORD *)(v18 + 32);
      *(_QWORD *)(v18 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v18 + 32), 0LL, &RegionSize, 0x1000u, 4u) < 0 )
      {
        Win32FreePool(v10);
        return 0LL;
      }
      *((_QWORD *)v10 + 2) = *v19;
      *v10 = v16;
    }
    v10[1] = RegionSize;
    v10[2] = 0;
    v10[6] = 88;
    v49 = v10;
  }
  else
  {
    v10 = &v63;
    v49 = &v63;
    memset_0(v64, 0, 0x54uLL);
    v63 = 88;
  }
  v21 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v21) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  v58 = 0LL;
  v59 = 0LL;
  if ( v10 != &v63 && v10 != (int *)v65 )
  {
    PushW32ThreadLock((__int64)v10, &v58, (__int64)Win32FreePool);
  }
  v22 = v53;
  *((_QWORD *)v10 + 5) = v53;
  v10[12] = v50;
  *((_QWORD *)v10 + 7) = v52;
  if ( v14 )
  {
    v23 = (void **)(v10 + 20);
    v24 = *a4;
    v25 = (CHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] < 0 )
    {
      if ( !v66 )
      {
        v28 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v25, 2 * v24 + 2, v23);
LABEL_40:
        if ( v28 < 0 )
        {
          goto LABEL_67;
        }
        goto LABEL_49;
      }
      v27 = v24 + 1;
    }
    else
    {
      if ( v66 )
      {
        v26 = 1;
        if ( (int)CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v25, (v24 >> 1) + 1, v23, 0) < 0 )
        {
          goto LABEL_67;
        }
        goto LABEL_50;
      }
      v27 = v24 + 2;
    }
    v28 = CaptureCallbackData((struct _CAPTUREBUF *)v10, v25, v27, v23);
    goto LABEL_40;
  }
  if ( a4 )
  {
    v29 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v29 = 0LL;
  }
  *((_QWORD *)v10 + 10) = v29;
LABEL_49:
  v26 = 1;
LABEL_50:
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  ThreadLock((__int64)a1, (__int64)&v61);
  v30 = v55;
  v31 = *(_QWORD *)(v55 + 488);
  v55 = *(_OWORD *)(v31 + 64);
  v56 = v55;
  v57 = *(_QWORD *)(v31 + 80);
  *(_QWORD *)(v31 + 72) = v22;
  v32 = 0LL;
  if ( a1 )
  {
    v32 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v30 + 488) + 64LL) = v32;
  if ( a1 )
  {
    v33 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v33 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v30 + 488) + 80LL) = v33;
  v34 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( ExIsResourceAcquiredExclusiveLite(*v34) == 1 || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    v26 = 0;
  }
  UserSessionSwitchLeaveCrit(v36, v35, v37, v38);
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v39 = KeUserModeCallback(27LL, (__int64)v10, (unsigned int)*v10, (__int64)&v54, (__int64)&v48);
  EtwTraceEndCallback(27LL);
  if ( v26 )
  {
    EnterSharedCrit(v41, v40);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v43, v42, v44);
  v45 = *(_QWORD *)(v30 + 488);
  *(_OWORD *)(v45 + 64) = v55;
  *(_QWORD *)(v45 + 80) = v57;
  if ( v39 >= 0 && v48 == 24 )
  {
    v46 = (__int64 *)v54;
    if ( v54 + 8 < v54 || v54 + 8 > MmUserProbeAddress )
    {
      v46 = (__int64 *)MmUserProbeAddress;
    }
    v47 = *v46;
    v60 = *v46;
    goto LABEL_68;
  }
LABEL_67:
  v47 = 0LL;
LABEL_68:
  if ( v10 != &v63 && v10 != (int *)v65 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      v52 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, &v52, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v58);
  }
  return v47;
}

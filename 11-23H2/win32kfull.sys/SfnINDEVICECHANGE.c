/*
 * XREFs of SfnINDEVICECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall SfnINDEVICECHANGE(
        __int64 *a1,
        unsigned int a2,
        ULONG_PTR a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 *ThreadWin32Thread; // rax
  __int64 v12; // r12
  __int64 v13; // rcx
  ULONG_PTR v14; // rcx
  unsigned int *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  bool v23; // r14
  int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 *v31; // rcx
  __int64 v32; // rsi
  __int64 v34; // rax
  _QWORD *v35; // r13
  unsigned int v36; // [rsp+40h] [rbp-358h]
  int v37; // [rsp+44h] [rbp-354h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-350h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-338h] BYREF
  ULONG_PTR v40; // [rsp+68h] [rbp-330h] BYREF
  unsigned __int64 v41; // [rsp+70h] [rbp-328h] BYREF
  __int128 v42; // [rsp+80h] [rbp-318h]
  __int64 v43; // [rsp+90h] [rbp-308h]
  __int128 v44; // [rsp+98h] [rbp-300h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-2F0h]
  __int64 v46; // [rsp+B0h] [rbp-2E8h]
  __int128 v47; // [rsp+D0h] [rbp-2C8h]
  __int128 v48; // [rsp+E0h] [rbp-2B8h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-2A8h]
  _BYTE v50[96]; // [rsp+100h] [rbp-298h] BYREF
  _BYTE v51[512]; // [rsp+160h] [rbp-238h] BYREF
  int v52; // [rsp+3D0h] [rbp+38h]

  v40 = a3;
  v38 = a2;
  v52 = a7 & 1;
  v9 = (unsigned __int16)a3 & 0x8000;
  memset_0(v50, 0, sizeof(v50));
  v41 = 0LL;
  v37 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v10 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v10 = *ThreadWin32Thread;
  }
  if ( a1 )
  {
    v12 = a1[5] - *(_QWORD *)(v10 + 480);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = 0LL;
  v36 = 0;
  if ( v9 && a4 && a4 >= MmSystemRangeStart )
  {
    v13 = *(unsigned int *)a4;
    v36 = *(_DWORD *)a4;
  }
  v14 = (v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v14;
  if ( v14 > 0x800 )
  {
    v34 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v15 = (unsigned int *)v34;
    if ( v34 )
    {
      v35 = (_QWORD *)(v34 + 32);
      *(_QWORD *)(v34 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v34 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v15 + 2) = *v35;
        *v15 = 104;
        goto LABEL_12;
      }
      Win32FreePool(v15);
    }
  }
  else
  {
    if ( v14 + 104 <= 0x200 )
    {
      v15 = (unsigned int *)v51;
      memset_0(v51, 0, sizeof(v51));
LABEL_11:
      *((_QWORD *)v15 + 2) = v15 + 26;
      *((_QWORD *)v15 + 4) = 0LL;
      *v15 = RegionSize + 104;
LABEL_12:
      v15[1] = RegionSize;
      v15[2] = 0;
      v15[6] = 96;
      goto LABEL_13;
    }
    v15 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v14 + 104), 1667461973LL);
    if ( v15 )
    {
      goto LABEL_11;
    }
  }
  v15 = 0LL;
LABEL_13:
  if ( !v15 )
  {
    return 0LL;
  }
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  v44 = 0LL;
  v45 = 0LL;
  if ( v15 != (unsigned int *)v50 && v15 != (unsigned int *)v51 )
  {
    PushW32ThreadLock((__int64)v15, &v44, (__int64)Win32FreePool);
  }
  *((_QWORD *)v15 + 5) = v12;
  v15[12] = v38;
  *((_QWORD *)v15 + 7) = v40;
  if ( v36 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v15, a4, *(_DWORD *)a4, (void **)v15 + 10) < 0 )
    {
      goto LABEL_43;
    }
  }
  else
  {
    *((_QWORD *)v15 + 10) = a4;
  }
  v15[22] = v52;
  *((_QWORD *)v15 + 8) = a5;
  *((_QWORD *)v15 + 9) = a6;
  ThreadLock((__int64)a1, (__int64)&v48);
  v16 = *(_QWORD *)(v10 + 488);
  v47 = *(_OWORD *)(v16 + 64);
  v42 = v47;
  v43 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v12;
  v17 = 0LL;
  if ( a1 )
  {
    v17 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v10 + 488) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v10 + 488) + 80LL) = v18;
  v23 = !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
  EtwTraceBeginCallback(28LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v24 = KeUserModeCallback(28LL, (__int64)v15, *v15, (__int64)&v41, (__int64)&v37);
  EtwTraceEndCallback(28LL);
  if ( v23 )
  {
    EnterSharedCrit(v26, v25);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v28, v27, v29);
  v30 = *(_QWORD *)(v10 + 488);
  *(_OWORD *)(v30 + 64) = v47;
  *(_QWORD *)(v30 + 80) = v43;
  if ( v24 >= 0 && v37 == 24 )
  {
    v31 = (__int64 *)v41;
    if ( v41 + 8 < v41 || v41 + 8 > MmUserProbeAddress )
    {
      v31 = (__int64 *)MmUserProbeAddress;
    }
    v32 = *v31;
    v46 = *v31;
    goto LABEL_36;
  }
LABEL_43:
  v32 = 0LL;
LABEL_36:
  if ( v15 != (unsigned int *)v50 && v15 != (unsigned int *)v51 )
  {
    if ( *((_QWORD *)v15 + 4) )
    {
      v40 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v15 + 4, &v40, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v44);
  }
  return v32;
}

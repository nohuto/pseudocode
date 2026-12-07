/*
 * XREFs of SfnCOPYDATA
 * Callers:
 *     xxxSendShutdownData
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall SfnCOPYDATA(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v9; // rax
  struct tagTHREADINFO *v10; // r14
  __int64 v11; // rsi
  unsigned int v12; // r12d
  unsigned __int8 *v13; // rbx
  __int64 ThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdi
  _BYTE v27[8]; // [rsp+30h] [rbp-358h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-350h] BYREF
  int v29; // [rsp+40h] [rbp-348h] BYREF
  int v30; // [rsp+44h] [rbp-344h]
  unsigned __int64 v31; // [rsp+58h] [rbp-330h] BYREF
  __int128 v32; // [rsp+60h] [rbp-328h] BYREF
  void (*v33)(void *); // [rsp+70h] [rbp-318h]
  __int128 v34; // [rsp+80h] [rbp-308h]
  __int64 v35; // [rsp+90h] [rbp-2F8h]
  __int64 v36; // [rsp+98h] [rbp-2F0h]
  __int128 v37; // [rsp+B8h] [rbp-2D0h]
  __int128 v38; // [rsp+C8h] [rbp-2C0h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-2B0h]
  _DWORD v40[28]; // [rsp+E0h] [rbp-2A8h] BYREF
  unsigned __int8 v41[512]; // [rsp+150h] [rbp-238h] BYREF

  v30 = a2;
  memset_0(v40, 0, sizeof(v40));
  v31 = 0LL;
  v29 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v9 = PtiCurrentShared();
  v10 = v9;
  if ( a1 )
  {
    v11 = a1[5] - *((_QWORD *)v9 + 60);
  }
  else
  {
    v11 = 0LL;
  }
  if ( a4 )
  {
    v12 = *(_DWORD *)(a4 + 8);
    v13 = AllocCallbackMessage(112, 1u, v12, v41, 1, 0x200uLL);
    RegionSize = (ULONG_PTR)v13;
    if ( !v13 )
    {
      return 0LL;
    }
  }
  else
  {
    v12 = 0;
    v13 = (unsigned __int8 *)v40;
    RegionSize = (ULONG_PTR)v40;
    v40[0] = 112;
  }
  PtiCurrentShared();
  v32 = 0LL;
  v33 = 0LL;
  if ( v13 != (unsigned __int8 *)v40 && v13 != v41 )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    *(_QWORD *)&v32 = *(_QWORD *)(ThreadWin32Thread + 16);
    *(_QWORD *)(ThreadWin32Thread + 16) = &v32;
    *((_QWORD *)&v32 + 1) = v13;
    v33 = Win32FreePool;
  }
  *((_QWORD *)v13 + 5) = v11;
  *((_DWORD *)v13 + 12) = v30;
  *((_QWORD *)v13 + 7) = a3;
  if ( a4 )
  {
    *((_DWORD *)v13 + 16) = 1;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(v13 + 72) = *(_OWORD *)a4;
    *((_QWORD *)v13 + 11) = *(_QWORD *)(a4 + 16);
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v13, *(char **)(a4 + 16), v12, (void **)v13 + 11) < 0 )
    {
      goto LABEL_29;
    }
  }
  else
  {
    *((_DWORD *)v13 + 16) = 0;
  }
  *((_QWORD *)v13 + 12) = a5;
  *((_QWORD *)v13 + 13) = a6;
  ThreadLock((__int64)a1, (__int64)&v38);
  v16 = *((_QWORD *)v10 + 61);
  v37 = *(_OWORD *)(v16 + 64);
  v34 = v37;
  v35 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v11;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v10 + 61) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v10 + 61) + 80LL) = v18;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v27, v15);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v13 + 2) = 0LL;
  v19 = KeUserModeCallback(0LL, (__int64)v13, *(unsigned int *)v13, (__int64)&v31, (__int64)&v29);
  EtwTraceEndCallback(0LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v27);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v10 + 61);
  *(_OWORD *)(v23 + 64) = v37;
  *(_QWORD *)(v23 + 80) = v35;
  if ( v19 >= 0 && v29 == 24 )
  {
    v24 = (__int64 *)v31;
    if ( v31 + 8 < v31 || v31 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v36 = *v24;
    goto LABEL_22;
  }
LABEL_29:
  v25 = 0LL;
LABEL_22:
  if ( v13 != (unsigned __int8 *)v40 && v13 != v41 )
  {
    if ( *((_QWORD *)v13 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v13 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v32);
  }
  return v25;
}

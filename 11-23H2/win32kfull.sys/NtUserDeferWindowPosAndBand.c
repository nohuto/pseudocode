/*
 * XREFs of NtUserDeferWindowPosAndBand
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     DestroySMWP
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall NtUserDeferWindowPosAndBand(
        __int64 a1,
        __int64 a2,
        struct tagWND *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        int a10)
{
  __int64 v12; // rbx
  LONG v13; // r14d
  AtomicExecutionCheck *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 CurrentThreadWin32Thread; // rax
  unsigned int v21; // r15d
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdi
  int v28; // eax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagWND *v30; // rsi
  __int64 *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int v38; // ecx
  struct tagWND *v39; // [rsp+50h] [rbp-10h] BYREF
  struct tagWND *v40; // [rsp+58h] [rbp-8h] BYREF
  int v41; // [rsp+A8h] [rbp+48h] BYREF

  v41 = a4;
  v12 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v13 = a4;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v15);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v17, v16, v18, v19);
  v21 = a8;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( (v21 & 0xFFFC9800) != 0 )
  {
    v38 = 1004;
LABEL_13:
    UserSetLastError(v38);
    goto LABEL_10;
  }
  v22 = HMValidateHandle(a1, 4u);
  v27 = v22;
  if ( !v22 )
  {
    goto LABEL_10;
  }
  if ( (*(_DWORD *)(v22 + 24) & 4) != 0 )
  {
    if ( a10 )
    {
      DestroySMWP(v22);
    }
    v38 = 1405;
    goto LABEL_13;
  }
  LOBYTE(v28) = ValidateHWNDND(a2, &v39);
  if ( v28 && (unsigned int)ValidateHWNDIA(a3, &v40) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v30 = v39;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v39, CurrentThreadDpiAwarenessContext) )
    {
      TransformSWPCoords(v30, &v41, &a5, &a6, &a7, v21);
      v13 = v41;
    }
    v31 = (__int64 *)_DeferWindowPosAndBand(v27, (__int64)v30, (__int64 *)v40, v13, a5, a6, a7, v21, a9, a10 != 0);
    if ( v31 )
    {
      v12 = *v31;
    }
  }
  else if ( a10 )
  {
    DestroySMWP(v27);
  }
LABEL_10:
  v32 = PsGetCurrentThreadWin32Thread(v24, v23, v25, v26);
  --*(_DWORD *)(v32 + 48);
  UserSessionSwitchLeaveCrit(v34, v33, v35, v36);
  return v12;
}

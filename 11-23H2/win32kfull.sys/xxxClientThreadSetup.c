/*
 * XREFs of xxxClientThreadSetup
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall xxxClientThreadSetup(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentThreadWin32Thread; // rax
  ULONG_PTR v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0LL;
  v12 = 0;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(a1, a2, a3, a4);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *(unsigned int *)(CurrentThreadWin32Thread + 48);
    if ( (_DWORD)v5 )
    {
      if ( (gdwExtraInstrumentations & 1) != 0 )
      {
        KeBugCheckEx(0x160u, v5, 0LL, 0LL, 0LL);
      }
      v11 = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v11);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  EtwTraceBeginCallback(84LL);
  v9 = KeUserModeCallback(84LL, 0LL, 0LL, (__int64)&v13, (__int64)&v12);
  EtwTraceEndCallback(84LL);
  EnterCrit(1LL, 0LL);
  return v9;
}

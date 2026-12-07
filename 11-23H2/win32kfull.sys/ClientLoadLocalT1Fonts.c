/*
 * XREFs of ClientLoadLocalT1Fonts
 * Callers:
 *     xxxLW_LoadFonts
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 */

__int64 ClientLoadLocalT1Fonts()
{
  unsigned int Count; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0LL;
  v7 = 0;
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    v6 = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v6);
  }
  UserSessionSwitchLeaveCrit(v2, v1, v3, v4);
  EtwTraceBeginCallback(77LL);
  KeUserModeCallback(77LL, 0LL, 0LL, (__int64)&v8, (__int64)&v7);
  EtwTraceEndCallback(77LL);
  return EnterCrit(1LL, 0LL);
}

/*
 * XREFs of NtUserGetDManipHookInitFunction
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDManipHookInitFunction(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v4; // r11d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterSharedCrit(a1, a2);
  ProbeForWrite(a1, 0x208uLL, 2u);
  ProbeForWrite(a2, 0x208uLL, 2u);
  RtlStringCchCopyW(a1, 0x104uLL, gszModuleDManipHook);
  RtlStringCchCopyW(a2, v4, (size_t *)L"InitializeDManipHook");
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return 1LL;
}

/*
 * XREFs of NtUserGetKeyNameText
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetKeyNameText(__int64 a1, volatile void *a2, unsigned int a3)
{
  unsigned int v5; // esi
  unsigned int KeyNameText; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v5 = a1;
  EnterSharedCrit(a1, a2);
  ProbeForWrite(a2, 2LL * a3, 2u);
  KeyNameText = _GetKeyNameText(v5, (__int64)a2, a3);
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return KeyNameText;
}

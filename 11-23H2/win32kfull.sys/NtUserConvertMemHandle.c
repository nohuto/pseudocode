/*
 * XREFs of NtUserConvertMemHandle
 * Callers:
 *     <none>
 * Callees:
 *     _ConvertMemHandle
 */

__int64 __fastcall NtUserConvertMemHandle(void *Src, size_t Size)
{
  unsigned int v2; // ebx
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v2 = Size;
  EnterCrit(0LL, 0LL);
  ProbeForRead(Src, v2, 1u);
  v5 = ConvertMemHandle(Src, v2, v4);
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v5;
}

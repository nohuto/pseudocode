/*
 * XREFs of SepRmInteractiveLogoffLogonSessionWrkr
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     SepDeleteLogonSessionTrack
 */

__int64 __fastcall SepRmInteractiveLogoffLogonSessionWrkr(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 44);
  result = SepDeleteLogonSessionTrack(&v4, 1);
  *(_DWORD *)(a2 + 40) = result;
  return result;
}

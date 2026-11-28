/*
 * XREFs of ?GetCanonicalName@CHistoryCommand@@UEAAJPEAU_GUID@@@Z @ 0x1800F0920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHistoryCommand::GetCanonicalName(CHistoryCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)UICID_History;
  return result;
}

/*
 * XREFs of ?GetTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x1800E4880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetTopViewID(CTopViewDescription *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)((char *)this + 72);
  return result;
}

/*
 * XREFs of ?GetConnectionInterface@CConnectionPoint@@UEAAJPEAU_GUID@@@Z @ 0x1800ED650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectionPoint::GetConnectionInterface(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[2];
  return result;
}

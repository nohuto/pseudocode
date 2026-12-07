/*
 * XREFs of ?Execute@CDiscImageMountVerb@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CDiscImageMountVerb::Execute(struct IShellItemArray **this, __int64 a2, __int64 a3)
{
  return CDiscImageMountVerb::InvokeCommand((CDiscImageMountVerb *)(this - 2), this[11], a3);
}

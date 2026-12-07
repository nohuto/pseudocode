/*
 * XREFs of DxgkDWCloneCheckTargetID
 * Callers:
 *     DpiFdoEnumChildDevices
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

_BOOL8 __fastcall DxgkDWCloneCheckTargetID(int a1)
{
  DXGGLOBAL::GetGlobal();
  return (a1 & 0xFF000000) == 0;
}

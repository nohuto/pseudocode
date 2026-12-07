/*
 * XREFs of ?IsPhoneTopologyValid@AudioDeviceMgr@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall AudioDeviceMgr::IsPhoneTopologyValid(_RTL_CRITICAL_SECTION *this)
{
  BOOL v2; // edi

  EnterCriticalSection(this + 2);
  v2 = this[1].SpinCount != 0;
  LeaveCriticalSection(this + 2);
  return v2;
}

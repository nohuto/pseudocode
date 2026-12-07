/*
 * XREFs of ?SetAppChromeOptions@CFrameApplicationPresentation@@UEAAJUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFrameApplicationPresentation::SetAppChromeOptions(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *a1;
  a1[72] = a2;
  return (*(__int64 (__fastcall **)(__int64 *, __int64))(v2 + 152))(a1, a1[71]);
}

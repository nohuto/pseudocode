/*
 * XREFs of ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x1800D2794
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800D24E0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1805C50BC (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetItemPosition(CListViewHost *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rcx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 218) |= 1u;
  v4 = *((_QWORD *)this + 112);
  v5[0] = a3;
  v5[1] = a4;
  (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v4 + 368LL))(v4, a2, v5);
}

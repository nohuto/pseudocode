/*
 * XREFs of ?Release@CBaseBar@@UEAAKXZ @ 0x180676D30
 * Callers:
 *     ?Release@CBaseBar@@W7EAAKXZ @ 0x180183390 (-Release@CBaseBar@@W7EAAKXZ.c)
 *     ?Release@CBaseBar@@WBA@EAAKXZ @ 0x1801833B0 (-Release@CBaseBar@@WBA@EAAKXZ.c)
 *     ?Release@CBaseBar@@WBI@EAAKXZ @ 0x1801833D0 (-Release@CBaseBar@@WBI@EAAKXZ.c)
 *     ?Release@CBaseBar@@WCA@EAAKXZ @ 0x1801833F0 (-Release@CBaseBar@@WCA@EAAKXZ.c)
 *     ?Release@CBaseBar@@WCI@EAAKXZ @ 0x180183410 (-Release@CBaseBar@@WCI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@UEAAKXZ @ 0x1806695A0 (-Release@CMenuDeskBar@@UEAAKXZ.c)
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180685B90 (-v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x180687A9C (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseBar::Release(CBaseBar *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 14) - 1);
  *((_DWORD *)this + 14) = result;
  if ( !(_DWORD)result )
  {
    (*(void (__fastcall **)(CBaseBar *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
    (*(void (__fastcall **)(CBaseBar *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}

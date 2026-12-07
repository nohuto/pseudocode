/*
 * XREFs of ?CloseDW@CMenuBand@@UEAAJK@Z
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z
 *     ?CloseDW@CToolBand@@UEAAJK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuBand::CloseDW(CMenuBand *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  IUnknown *v4; // rcx

  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
  {
    return 0LL;
  }
  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 136LL))(v2);
  }
  v3 = *((_QWORD *)this + 24);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 136LL))(v3);
  }
  v4 = (IUnknown *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    *((_DWORD *)this + 80) &= ~0x10u;
    IUnknown_SetSite(v4, 0LL);
    SafeRelease<IMenuPopup>((__int64 *)this + 37);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 80) |= 0x40000u;
  return CToolBand::CloseDW(this);
}

/*
 * XREFs of ?DoWork@CControlPanelIconWorkItem@@UEAAJXZ @ 0x1801CEE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x18051D924 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelIconWorkItem::DoWork(CControlPanelIconWorkItem *this)
{
  unsigned int Icon; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx

  Icon = 0;
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
      v3,
      L"ControlPanelIconWorkItem",
      0LL,
      0LL);
  if ( *((_BYTE *)this + 97) )
    Icon = CControlPanelIconWorkItem::_LoadIcon(this);
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
      v4,
      L"ControlPanelIconWorkItem",
      0LL,
      1LL);
  return Icon;
}

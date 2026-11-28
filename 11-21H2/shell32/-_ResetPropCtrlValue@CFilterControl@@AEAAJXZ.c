/*
 * XREFs of ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x180249704
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x180247450 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x180248DF8 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180249100 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_ResetPropCtrlValue(CFilterControl *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 88LL))(
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 13));
  if ( (int)result >= 0 )
    *((_DWORD *)this + 40) = 1;
  return result;
}

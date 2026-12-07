/*
 * XREFs of ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ
 * Callers:
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilterControl::_ResetPropCtrlValue(CFilterControl *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 88LL))(
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 13));
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 40) = 1;
  }
  return result;
}

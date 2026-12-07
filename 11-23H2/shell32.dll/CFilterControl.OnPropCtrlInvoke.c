/*
 * XREFs of ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callees:
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CFilterControl::OnPropCtrlInvoke(CFilterControl *this, struct IFilterCondition *a2)
{
  int v2; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = 0;
  if ( a2 )
  {
    CFilterControl::_UncheckAllFilters((CFilterControl *)((char *)this - 8));
    if ( IsEqualGUID((_QWORD *)this + 9, &CLSID_DocPropCalendarControl) )
    {
      v5 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 35) = 1;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v5 + 88LL))(
        v5,
        0LL,
        0LL,
        0xFFFFFFFFLL,
        1);
      *((_DWORD *)this + 35) = 0;
    }
  }
  if ( *((_DWORD *)this + 38) || a2 )
  {
    v2 = 1;
  }
  v6 = *((_QWORD *)this + 6);
  *((_DWORD *)this + 39) = v2;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, char *, struct IFilterCondition *))(*(_QWORD *)v6 + 24LL))(
           v6,
           *((unsigned int *)this + 9),
           (char *)this + 104,
           a2);
}

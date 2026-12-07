/*
 * XREFs of ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDVDropTarget::_GetItemAfterInsertMark(CDVDropTarget *this, struct IChildId **a2)
{
  int v3; // ebx
  __int64 v5[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 93) + 152LL))(*((_QWORD *)this + 93), v5);
  if ( v3 >= 0 )
  {
    if ( v5[0] )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, struct IChildId **))(*(_QWORD *)v5[0] + 72LL))(
             v5[0],
             &unk_180775330,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a2);
    }
    else
    {
      v3 = -2147467259;
    }
    SafeRelease<IItem>(v5);
  }
  return (unsigned int)v3;
}

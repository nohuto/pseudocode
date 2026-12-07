/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-30h]
  _BYTE v10[24]; // [rsp+48h] [rbp-28h] BYREF

  v6 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 400))
    && (*(int (__fastcall **)(_QWORD, _QWORD *, int *))(**((_QWORD **)this + 169) + 24LL))(
         *((_QWORD *)this + 169),
         v8,
         &v6) >= 0
    && v9 == 100
    && IsEqualGUID(v8, &PKEY_ItemDate) )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 169) + 80LL))(
           *((_QWORD *)this + 169),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v7) >= 0 )
    {
      v4 = (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, v10) >= 0
        && (unsigned int)operator==((__int64)v10, (__int64)&PKEY_ItemDate);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  }
  if ( a2 )
  {
    *a2 = v6;
  }
  return v4;
}

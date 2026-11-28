/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18004E21C
 * Callers:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18004E130 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18004E2C0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  _QWORD v12[2]; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-18h]

  v8 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 400))
    && (*(int (__fastcall **)(_QWORD, _QWORD *, int *))(**((_QWORD **)this + 166) + 24LL))(
         *((_QWORD *)this + 166),
         v10,
         &v8) >= 0
    && v11 == 100 )
  {
    v6 = v10[0] - *(_QWORD *)&PKEY_ItemDate.fmtid.Data1;
    if ( v10[0] == *(_QWORD *)&PKEY_ItemDate.fmtid.Data1 )
      v6 = v10[1] - *(_QWORD *)PKEY_ItemDate.fmtid.Data4;
    if ( !v6 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 166) + 80LL))(
             *((_QWORD *)this + 166),
             &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
             &v9) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, 0LL, v12) < 0 || v13 != 100 )
          goto LABEL_17;
        v7 = v12[0] - *(_QWORD *)&PKEY_ItemDate.fmtid.Data1;
        if ( v12[0] == *(_QWORD *)&PKEY_ItemDate.fmtid.Data1 )
          v7 = v12[1] - *(_QWORD *)PKEY_ItemDate.fmtid.Data4;
        if ( v7 )
LABEL_17:
          v4 = 0;
        else
          v4 = 1;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
    }
  }
  if ( a2 )
    *a2 = v8;
  return v4;
}

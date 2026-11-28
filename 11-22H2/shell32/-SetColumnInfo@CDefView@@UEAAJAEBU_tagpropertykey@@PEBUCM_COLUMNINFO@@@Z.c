/*
 * XREFs of ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z @ 0x180374EB0
 * Callers:
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x180384344 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetColumnInfo(
        CDefView *this,
        const struct _tagpropertykey *a2,
        const struct CM_COLUMNINFO *a3)
{
  WCHAR *v5; // r8
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-F8h] BYREF
  _OWORD v11[11]; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v12; // [rsp+E0h] [rbp-38h]

  v11[0] = *(_OWORD *)&a3->cbSize;
  v11[1] = *(_OWORD *)&a3->uDefaultWidth;
  v11[2] = *(_OWORD *)&a3->wszName[4];
  v11[3] = *(_OWORD *)&a3->wszName[12];
  v11[4] = *(_OWORD *)&a3->wszName[20];
  v11[5] = *(_OWORD *)&a3->wszName[28];
  v11[6] = *(_OWORD *)&a3->wszName[36];
  v11[7] = *(_OWORD *)&a3->wszName[44];
  v5 = &a3->wszName[52];
  v11[8] = *(_OWORD *)v5;
  v11[9] = *((_OWORD *)v5 + 1);
  v11[10] = *((_OWORD *)v5 + 2);
  v12 = *((_QWORD *)v5 + 6);
  v6 = -2147024809;
  if ( LODWORD(v11[0]) == 184 )
  {
    v7 = 1;
    if ( (BYTE4(v11[0]) & 1) != 0 && HIDWORD(v11[0]) == -2 )
      DWORD1(v11[0]) &= ~1u;
    else
      v7 = 0;
    v10[0] = 0LL;
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 167))(
           *((_QWORD *)this + 167),
           &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
           v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, _OWORD *))(*(_QWORD *)v10[0] + 24LL))(
             v10[0],
             a2,
             v11);
      if ( v6 >= 0 )
      {
        if ( v7 )
        {
          v8 = *((_QWORD *)this + 156);
          if ( v8 )
            v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, _QWORD))(*(_QWORD *)v8 + 288LL))(
                   v8,
                   a2,
                   0LL);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v10);
  }
  return (unsigned int)v6;
}

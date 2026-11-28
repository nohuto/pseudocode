/*
 * XREFs of ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180379FB0
 * Callers:
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x180377544 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1803799B8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x180254D00 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CanGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 75) + 64LL))(
    *((_QWORD *)this + 75),
    0LL,
    &GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
    &v7);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 169) + 152LL))(
    *((_QWORD *)this + 169),
    a2,
    &v6);
  v4 = 1;
  if ( v7
    && (*(unsigned int (__fastcall **)(__int64, const struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(v7, a2) == 1
    || (v6 & 0x40000) != 0
    || !IsEqualGUID(&a2->fmtid, &PSGUID_FOLDER_COLUMNID) && (GetPropertyTypeFlags(a2, 8u) & 8) == 0 )
  {
    v4 = 0;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return v4;
}

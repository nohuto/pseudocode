/*
 * XREFs of ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180237FD8
 * Callers:
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x1802352F8 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x1800471A8 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CanGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 68) + 64LL))(
    *((_QWORD *)this + 68),
    0LL,
    &GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
    &v8);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 166) + 152LL))(
    *((_QWORD *)this + 166),
    a2,
    &v7);
  v4 = 1;
  if ( v8
    && (*(unsigned int (__fastcall **)(__int64, const struct _tagpropertykey *))(*(_QWORD *)v8 + 24LL))(v8, a2) == 1
    || (v7 & 0x40000) != 0 )
  {
    goto LABEL_8;
  }
  v5 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
  if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
    v5 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
  if ( v5 && (GetPropertyTypeFlags(a2, 8u) & 8) == 0 )
LABEL_8:
    v4 = 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return v4;
}

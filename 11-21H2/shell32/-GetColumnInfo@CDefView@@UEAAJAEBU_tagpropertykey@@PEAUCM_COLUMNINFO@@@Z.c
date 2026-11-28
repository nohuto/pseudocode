/*
 * XREFs of ?GetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEAUCM_COLUMNINFO@@@Z @ 0x180226AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetColumnInfo(CDefView *this, const struct _tagpropertykey *a2, struct CM_COLUMNINFO *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 164))(
         *((_QWORD *)this + 164),
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct CM_COLUMNINFO *))(*(_QWORD *)v7 + 32LL))(
           v7,
           a2,
           a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v5;
}

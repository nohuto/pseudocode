/*
 * XREFs of ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802273A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18023C36C (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItem(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Item; // edi
  __int64 v7; // rax
  bool v8; // zf
  __int64 v9; // rax
  int v10; // eax
  struct IItem *v12; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  Item = CDefView::_GetItem((CDefView *)((char *)this - 8), a2, &v12);
  if ( Item >= 0 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IChildId.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IChildId.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IChildId.Data4;
    v8 = v7 == 0;
    v9 = *(_QWORD *)v12;
    if ( v8 )
      v10 = (*(__int64 (__fastcall **)(struct IItem *, void *, const struct _GUID *, void **))(v9 + 72))(
              v12,
              &unk_1806A8C70,
              a3,
              a4);
    else
      v10 = (*(__int64 (__fastcall **)(struct IItem *, void *, const struct _GUID *, void **))(v9 + 72))(
              v12,
              &unk_1806A8C40,
              a3,
              a4);
    Item = v10;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  return (unsigned int)Item;
}

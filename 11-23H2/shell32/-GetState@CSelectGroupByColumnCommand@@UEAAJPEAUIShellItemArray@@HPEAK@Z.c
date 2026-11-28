/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180013A30
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSelectGroupByColumnCommand::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  const GUID *v6; // rsi
  HRESULT v7; // ebx
  void *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  void *v13; // [rsp+48h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  *a4 = 16;
  v13 = 0LL;
  v6 = (const GUID *)(this + 8);
  if ( *((_DWORD *)this + 20)
    || !IsEqualGUID((const GUID *)this + 4, &PKEY_Null.fmtid)
    || IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &v13) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v13 + 80LL))(v13) )
  {
    v12 = 0LL;
    ppvOut = 0LL;
    v7 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
    v8 = ppvOut;
    if ( v7 >= 0 )
    {
      v7 = -2147467262;
      v12 = 0LL;
      if ( ppvOut )
      {
        v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v10);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 &SID_ViewSettings,
                 &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                 &v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v8 = ppvOut;
      }
    }
    if ( v8 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v12 + 24LL))(v12, &rguid1, &ppvOut);
      if ( v7 >= 0 && v15 == v6[1].Data1 && IsEqualGUID(&rguid1, v6) )
        *a4 |= 8u;
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    v7 = 0;
    *a4 |= 2u;
  }
  if ( v13 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  return (unsigned int)v7;
}

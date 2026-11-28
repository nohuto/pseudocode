/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180041BA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSelectGroupByColumnCommand::GetState(
        CSelectGroupByColumnCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT v6; // ebx
  void *v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  void *v14; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+60h] [rbp-10h]

  *a4 = 16;
  v14 = 0LL;
  if ( *((_DWORD *)this + 20) )
    goto LABEL_2;
  v10 = *((_QWORD *)this + 8) - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( !v10 )
    v10 = *((_QWORD *)this + 9) - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v10
    || IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &v14) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v14 + 80LL))(v14) )
  {
LABEL_2:
    v13 = 0LL;
    ppvOut = 0LL;
    v6 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &IID_IFolderView,
           &GUID_00000000_0000_0000_c000_000000000046,
           &ppvOut);
    v7 = ppvOut;
    if ( v6 >= 0 )
    {
      v6 = -2147467262;
      v13 = 0LL;
      if ( ppvOut )
      {
        v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v11);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 &SID_ViewSettings,
                 &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                 &v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v7 = ppvOut;
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *, void **))(*(_QWORD *)v13 + 24LL))(v13, v15, &ppvOut);
      if ( v6 >= 0 && v16 == *((_DWORD *)this + 20) )
      {
        v9 = v15[0] - *((_QWORD *)this + 8);
        if ( v15[0] == *((_QWORD *)this + 8) )
          v9 = v15[1] - *((_QWORD *)this + 9);
        if ( !v9 )
          *a4 |= 8u;
      }
    }
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    v6 = 0;
    *a4 |= 2u;
  }
  if ( v14 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v6;
}

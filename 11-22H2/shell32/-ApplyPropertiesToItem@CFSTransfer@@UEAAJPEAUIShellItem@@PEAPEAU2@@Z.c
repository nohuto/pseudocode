/*
 * XREFs of ?ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180548AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHApplyPropertiesToItem @ 0x180338860 (SHApplyPropertiesToItem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::ApplyPropertiesToItem(CFSTransfer *this, struct IShellItem *a2, struct IShellItem **a3)
{
  struct ITransferAdviseSink *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 103) )
    goto LABEL_6;
  v6 = (struct ITransferAdviseSink *)(((unsigned __int64)this + 8) & -(__int64)(this != (CFSTransfer *)8));
  do
  {
    v7 = SHApplyPropertiesToItem(a2, *((struct IPropertyChangeArray **)this + 103), v6, 0LL);
    v8 = v7;
  }
  while ( v7 == 2555908 );
  if ( v7 >= 0 )
  {
LABEL_6:
    v13 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &v13);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 96LL))(v13, 0LL);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                a2,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                a3);
        v8 = v10;
        if ( v10 >= 0 )
        {
          v8 = 0;
          goto LABEL_14;
        }
        v11 = 4680LL;
      }
      else
      {
        v11 = 4679LL;
      }
    }
    else
    {
      v11 = 4678LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)v10);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    return v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1242,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}

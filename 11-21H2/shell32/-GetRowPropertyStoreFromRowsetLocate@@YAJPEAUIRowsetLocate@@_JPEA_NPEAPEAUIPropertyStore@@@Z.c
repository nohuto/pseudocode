/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x18026D920
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x18026CDE8 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRowPropertyStoreFromRowsetLocate(
        struct IRowsetLocate *a1,
        __int64 a2,
        bool *a3,
        struct IPropertyStore **a4)
{
  int v7; // eax
  int v8; // ebx
  HRESULT (__stdcall *QueryInterface)(IRowsetLocate *, const IID *const, void **); // rbx
  __int64 *v11; // [rsp+50h] [rbp-30h] BYREF
  char v12[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v12[0] = 1;
  v11 = &v14;
  v7 = ((__int64 (__fastcall *)(struct IRowsetLocate *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))a1->lpVtbl->GetRowsAt)(
         a1,
         0LL,
         0LL,
         1LL,
         v12,
         0LL,
         1LL,
         &v15,
         &v11);
  v8 = v7;
  if ( v7 == 265926 )
  {
    v8 = 0;
    *a3 = 0;
  }
  else if ( v7 >= 0 )
  {
    v13 = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v8 = ((__int64 (__fastcall *)(struct IRowsetLocate *, GUID *, __int64 *))QueryInterface)(
           a1,
           &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
           &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v13 + 24LL))(
             v13,
             0LL,
             v14,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
      if ( v8 >= 0 )
        *a3 = 1;
    }
    ((void (__fastcall *)(struct IRowsetLocate *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->ReleaseRows)(
      a1,
      v15,
      &v14,
      0LL,
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  return (unsigned int)v8;
}

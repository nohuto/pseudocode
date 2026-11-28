/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180091760
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x180091638 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400___ @ 0x180128F68 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___ @ 0x180129184 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___ @ 0x1801293A0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee___ @ 0x180129590 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___ @ 0x1801297B8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04___ @ 0x1801299D8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186___ @ 0x180129BF8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetImageManagerForWorkArea(
        CListViewHost *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
  if ( v7 )
  {
    v14 = 0LL;
    v8 = **v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v9 = v8(v7, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 4252LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v14 + 32LL))(
             v14,
             a2,
             a3,
             a4);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        return v10;
      }
      v12 = 4254LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9,
      v13);
    goto LABEL_5;
  }
  return 2147942421LL;
}

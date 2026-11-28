/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800A51D8
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A50B0 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be___ @ 0x180127938 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10___ @ 0x180127B58 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35___ @ 0x180127D74 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e512624defb44___ @ 0x180127F64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e512624defb44__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f___ @ 0x180128180 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3dcbec44918318___ @ 0x180128364 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3dcbec44918318__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b___ @ 0x180128584 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
      v12 = 4305LL;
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
      v12 = 4307LL;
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

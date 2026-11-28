/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800A4B44
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800917BC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180091BA0 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A50B0 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800A6900 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be___ @ 0x180127938 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10___ @ 0x180127B58 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35___ @ 0x180127D74 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e512624defb44___ @ 0x180127F64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e512624defb44__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f___ @ 0x180128180 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3dcbec44918318___ @ 0x180128364 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3dcbec44918318__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b___ @ 0x180128584 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b__.c)
 *     _lambda_3aedc04e9134e3b78c29e3ad795d013b_::operator() @ 0x180129864 (_lambda_3aedc04e9134e3b78c29e3ad795d013b_--operator().c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1805602BC (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F0F8 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned __int64 *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int64 v9; // rdi
  struct tagLVWORKAREAWITHDPI *v10; // rax
  struct tagLVWORKAREAWITHDPI *v11; // rbx
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rcx
  unsigned int v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 784) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 112) + 752LL))(
         *((_QWORD *)this + 112),
         &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A1,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6,
      v16);
    return v7;
  }
  if ( !v16 )
    return 2147942421LL;
  v17 = 0LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 112))(
         *((_QWORD *)this + 112),
         &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
         &v17);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A5,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8,
      v16);
    goto LABEL_11;
  }
  v9 = 20LL * (int)v16;
  if ( !is_mul_ok((int)v16, 0x14uLL) )
    v9 = -1LL;
  v10 = (struct tagLVWORKAREAWITHDPI *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
    memset_0(v10, 0, v9);
  else
    v11 = 0LL;
  v18 = v11;
  if ( !v11 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A8,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL,
      v16);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v18);
LABEL_11:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    return v7;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagLVWORKAREAWITHDPI *))(*(_QWORD *)v17 + 1160LL))(
          v17,
          v16,
          v11);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AA,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v13,
      v16);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v18);
    v7 = v14;
    goto LABEL_11;
  }
  *a2 = (int)v16;
  *a3 = v11;
  v15 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}

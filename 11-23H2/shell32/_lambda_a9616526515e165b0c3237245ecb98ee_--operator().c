/*
 * XREFs of _lambda_a9616526515e165b0c3237245ecb98ee_::operator() @ 0x18012AA3C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee___ @ 0x180129590 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A8170 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z @ 0x1800D8DB8 (-SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a9616526515e165b0c3237245ecb98ee_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  CListViewHost *v5; // rbp
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  struct _IMAGELIST *v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a2;
  v5 = *(CListViewHost **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  v7 = 5 * a2;
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(
                                     *(CListViewHost **)a1,
                                     *(_DWORD *)(*v6 + 20 * a2 + 16));
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         PhysicalIconSizeAdjustedForDPI,
         *(unsigned int *)(*v6 + 4 * v7 + 16));
  v10 = v9;
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)a3 + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v12 = v11(a3, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v16);
    if ( v12 >= 0 )
    {
      v13 = CListViewHost::SetImageListForWorkArea(v5, v4, v16);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 4346LL;
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10F8,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v12);
      v13 = CListViewHost::SetImageListForWorkArea(v5, v4, 0LL);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 4351LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v13);
LABEL_10:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        return v10;
      }
    }
    v10 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10F6,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}

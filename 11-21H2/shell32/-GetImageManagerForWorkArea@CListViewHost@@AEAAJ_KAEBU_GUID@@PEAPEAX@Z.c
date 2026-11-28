/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800653D8
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x180065334 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849___ @ 0x18011EA6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d___ @ 0x18011EC6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b___ @ 0x18011EE60 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0___ @ 0x18011F030 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72___ @ 0x18011F22C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e___ @ 0x18011F428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24___ @ 0x18011F61C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
  if ( v7 )
  {
    v13 = 0LL;
    v8 = **v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v9 = v8(v7, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 3777LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL))(
             v13,
             a2,
             a3,
             a4);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        return v10;
      }
      v12 = 3779LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_5;
  }
  return 2147942421LL;
}

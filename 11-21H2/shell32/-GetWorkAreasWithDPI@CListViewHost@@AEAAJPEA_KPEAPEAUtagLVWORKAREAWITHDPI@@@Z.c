/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180065548
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180064ED0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x180065334 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B3F00 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849___ @ 0x18011EA6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d___ @ 0x18011EC6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b___ @ 0x18011EE60 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0___ @ 0x18011F030 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72___ @ 0x18011F22C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e___ @ 0x18011F428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24___ @ 0x18011F61C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24__.c)
 *     _lambda_e76fa552b8bbd328c864ced133d05463_::operator() @ 0x18012025C (_lambda_e76fa552b8bbd328c864ced133d05463_--operator().c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1804AADAC (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  unsigned int v9; // edi
  unsigned __int64 v10; // rbx
  struct tagLVWORKAREAWITHDPI *v11; // rax
  struct tagLVWORKAREAWITHDPI *v12; // rsi
  struct tagLVWORKAREAWITHDPI *v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v19; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v20[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 784) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 112) + 752LL))(
         *((_QWORD *)this + 112),
         &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x391,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v19 )
    return 2147942421LL;
  v20[0] = 0LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 112))(
         *((_QWORD *)this + 112),
         &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
         v20);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = 20LL * (int)v19;
    if ( !is_mul_ok((int)v19, 0x14uLL) )
      v10 = -1LL;
    v11 = (struct tagLVWORKAREAWITHDPI *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
      memset_0(v11, 0, v10);
    else
      v12 = 0LL;
    v13 = v12;
    v20[1] = v12;
    if ( v12 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagLVWORKAREAWITHDPI *))(*(_QWORD *)v20[0] + 1160LL))(
              v20[0],
              v19,
              v12);
      v9 = v16;
      if ( v16 >= 0 )
      {
        *a2 = (int)v19;
        v13 = 0LL;
        *a3 = v12;
        v9 = 0;
LABEL_14:
        if ( v13 )
          CZeroInitNew::operator delete(v13);
        goto LABEL_16;
      }
      v14 = (unsigned int)v16;
      v15 = 922LL;
    }
    else
    {
      v9 = -2147024882;
      v14 = 2147942414LL;
      v15 = 920LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v14);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x395,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  v17 = v20[0];
  if ( v20[0] )
  {
    v20[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v9;
}

/*
 * XREFs of ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180595A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??I?$com_ptr_t@UIPinManagerInterop3@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIPinManagerInterop3@@XZ @ 0x18013943C (--I-$com_ptr_t@UIPinManagerInterop3@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIPinManagerInt.c)
 *     ??I?$com_ptr_t@UIPinManagerInterop@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIPinManagerInterop@@XZ @ 0x18013947C (--I-$com_ptr_t@UIPinManagerInterop@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIPinManagerInte.c)
 *     ??I?$com_ptr_t@UIServiceProvider@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIServiceProvider@@XZ @ 0x1801394BC (--I-$com_ptr_t@UIServiceProvider@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIServiceProvider@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim@@@details@wil@@QEAA_NXZ @ 0x18013B220 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NXZ @ 0x18013B354 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059473C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPinnedList::Modify(__int64 a1, ITEMIDLIST *a2, ITEMIDLIST *a3, unsigned int a4)
{
  __int64 *ppv; // rax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, SID *, GUID *, __int64 *); // rdi
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 *v18; // rax
  HRESULT Instance; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, SID *, GUID *, __int64 *); // rdi
  __int64 *v22; // rax
  int v23; // eax
  __int64 *v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTU>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W32PTU>::GetImpl'::`2'::impl) )
  {
    if ( a2 || !a3 )
    {
      v23 = CPinnedList::InternalModify((CPinnedList *)(a1 - 24), a2, a3, a4, 0);
      v11 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x476,
          (int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v23);
      return v11;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim>::GetImpl'::`2'::impl) )
    {
      v25 = 0LL;
      v18 = wil::com_ptr_t<IServiceProvider,wil::err_returncode_policy>::operator&(&v25);
      Instance = CoCreateInstance(
                   &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0LL,
                   4u,
                   &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   (LPVOID *)v18);
      v11 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x46D,
          (int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)Instance);
        goto LABEL_23;
      }
      v24 = 0LL;
      v20 = v25;
      v21 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL);
      v22 = wil::com_ptr_t<IPinManagerInterop,wil::err_returncode_policy>::operator&((__int64 *)&v24);
      v15 = v21(v20, &SID_PinManager, &GUID_d75f625f_6df9_4874_970d_17cbf846f00d, v22);
      v11 = v15;
      if ( v15 < 0 )
      {
        v16 = 1135LL;
        goto LABEL_33;
      }
      v15 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD))(*v24 + 24))(v24, a3, a4);
      v11 = v15;
      if ( v15 < 0 )
      {
        v16 = 1136LL;
        goto LABEL_33;
      }
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v24);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v25);
    }
    return 0LL;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 24) + 112LL))(a1 - 24) )
    return 2147942405LL;
  v25 = 0LL;
  ppv = wil::com_ptr_t<IServiceProvider,wil::err_returncode_policy>::operator&(&v25);
  v10 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          4u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (LPVOID *)ppv);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v24 = 0LL;
    v12 = v25;
    v13 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL);
    v14 = wil::com_ptr_t<IPinManagerInterop3,wil::err_returncode_policy>::operator&((__int64 *)&v24);
    v15 = v13(v12, &SID_PinManager, &GUID_27216d91_78b8_406d_85c4_5fdbf51cd16b, v14);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = 1087LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v15);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v24);
      goto LABEL_23;
    }
    if ( a2 )
    {
      v17 = *v24;
      if ( a3 )
      {
        if ( (unsigned __int64)a3 >= 0x10000 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, ITEMIDLIST *, _QWORD))(v17 + 80))(v24, a2, a3, a4);
          v11 = v15;
          if ( v15 < 0 )
          {
            v16 = 1102LL;
            goto LABEL_33;
          }
        }
        else
        {
          v15 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD, _QWORD))(v17 + 88))(
                  v24,
                  a2,
                  (unsigned int)((_DWORD)a3 - 1),
                  a4);
          v11 = v15;
          if ( v15 < 0 )
          {
            v16 = 1098LL;
            goto LABEL_33;
          }
        }
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD))(v17 + 72))(v24, a2, a4);
        v11 = v15;
        if ( v15 < 0 )
        {
          v16 = 1114LL;
          goto LABEL_33;
        }
      }
    }
    else
    {
      if ( !a3 )
      {
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v24);
        v11 = -2147024809;
        goto LABEL_23;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim>::GetImpl'::`2'::impl) )
      {
        v15 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD))(*v24 + 24))(v24, a3, a4);
        v11 = v15;
        if ( v15 < 0 )
        {
          v16 = 1109LL;
          goto LABEL_33;
        }
      }
    }
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v24);
    v11 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43D,
    (int)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v10);
LABEL_23:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v25);
  return v11;
}

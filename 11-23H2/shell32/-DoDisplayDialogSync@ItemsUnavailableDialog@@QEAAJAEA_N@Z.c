/*
 * XREFs of ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180412590
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x1800A07D0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x18010A5C0 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A9A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AE9C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18025B0FC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x180412B24 (-GetDialogParams@ItemsUnavailableDialog@@AEAA-AUDialogParams@1@XZ.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ItemsUnavailableDialog::DoDisplayDialogSync(HWND *this, bool *a2)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  int v9; // edi
  __int64 v10; // r8
  TASKDIALOG_FLAGS v11; // ebx
  bool v12; // bl
  _QWORD *ThreadLocalStoragePointer; // rax
  const TASKDIALOG_BUTTON *v14; // rax
  __int64 v15; // rdx
  unsigned __int16 v17; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-C4h]
  unsigned int v20; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v21; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v22; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+60h] [rbp-A0h] BYREF
  int pnButton; // [rsp+100h] [rbp+0h] BYREF
  WCHAR *v26[3]; // [rsp+108h] [rbp+8h] BYREF
  WCHAR *v27[3]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  ItemsUnavailableDialog::GetDialogParams(this, v18);
  memset(v27, 0, sizeof(v27));
  memset(v26, 0, sizeof(v26));
  if ( v18[2] )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           v27,
           g_hinst,
           v19,
           this[3]);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 629LL;
LABEL_6:
      v8 = (unsigned int)v5;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (int)"shell\\shell32\\itemhelp.cpp", (const char *)v8);
      goto LABEL_41;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           v26,
           g_hinst,
           v20,
           this[3]);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 630LL;
      goto LABEL_6;
    }
  }
  else
  {
    v6 = -2147467259;
    if ( v18[1] )
    {
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v19, v4, (const unsigned __int16 **)v23, &v17)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v27,
                   v23[0],
                   v17),
            v6 < 0) )
      {
        v8 = (unsigned int)v6;
        v7 = 635LL;
        goto LABEL_7;
      }
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             v26,
             g_hinst,
             v20,
             this[4]);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 636LL;
        goto LABEL_6;
      }
    }
    else
    {
      v9 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v19, v4, (const unsigned __int16 **)v23, &v17)
        || (v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v27,
                   v23[0],
                   v17),
            v9 < 0) )
      {
        v15 = 640LL;
        goto LABEL_40;
      }
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v20, v10, (const unsigned __int16 **)v23, &v17)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v26,
                   v23[0],
                   v17),
            v6 < 0) )
      {
        v8 = (unsigned int)v6;
        v7 = 641LL;
        goto LABEL_7;
      }
    }
  }
  v11 = 16781312;
  if ( v18[0] )
    v11 = 16781328;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.cbSize = 160;
  pTaskConfig.hwndParent = this[1];
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwFlags = v11;
  v12 = 1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.pszWindowTitle = v27[0];
  pTaskConfig.pszContent = v26[0];
  pTaskConfig.hMainIcon = (HICON)(unsigned __int16)-(v18[0] != 0);
  pnButton = 1;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  if ( v18[0] )
  {
    if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 4LL) )
    {
      Init_thread_header(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_180824674 = v21;
        dword_18082467C = 2;
        qword_180824680 = v22;
        Init_thread_footer(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 2;
    v14 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`59'::buttons;
    pnButton = 2;
  }
  else
  {
    if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 4LL) )
    {
      Init_thread_header(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_180824664 = v21;
        Init_thread_footer(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 1;
    v14 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`61'::buttons;
  }
  pTaskConfig.pButtons = v14;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
  {
    v9 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton);
    if ( v9 < 0 )
    {
      v15 = 686LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v9);
      v6 = v9;
      goto LABEL_41;
    }
  }
  else
  {
    v9 = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
    if ( v9 < 0 )
    {
      v15 = 690LL;
      goto LABEL_40;
    }
  }
  if ( !v18[0] || pnButton != 1 )
    v12 = 0;
  *a2 = v12;
  v6 = 0;
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v27);
  return (unsigned int)v6;
}

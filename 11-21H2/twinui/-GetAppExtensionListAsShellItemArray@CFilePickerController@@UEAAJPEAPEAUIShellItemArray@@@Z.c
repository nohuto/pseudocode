/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18033BC90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x1803297D0 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIS.c)
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x18033FE40 (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18034A028 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180401D28 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x180403430 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1804055B4 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        const unsigned __int16 **this,
        struct IShellItemArray **a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int FilteredAndSortedAppExtensionList; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r14d
  struct IObjectArray *v12; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, struct IExtensionListItem **); // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  unsigned int v21; // [rsp+30h] [rbp-29h] BYREF
  struct IExtensionListItem *v22; // [rsp+38h] [rbp-21h] BYREF
  struct IObjectArray *v23; // [rsp+40h] [rbp-19h] BYREF
  struct IShellItem *v24; // [rsp+48h] [rbp-11h] BYREF
  __int64 v25; // [rsp+50h] [rbp-9h] BYREF
  struct IExtensionList *v26; // [rsp+58h] [rbp-1h] BYREF
  void *v27; // [rsp+60h] [rbp+7h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+Fh] BYREF
  SORTCOLUMN v29; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)this) )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v7 = CExtensionList::CreateInstance(this[36], 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v27);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4CF,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v7);
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_37;
      }
      v29.propkey = PKEY_ItemNameDisplay;
      v29.direction = 1;
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      FilteredAndSortedAppExtensionList = CPickerController::GetFilteredAndSortedAppExtensionList(
                                            (__int64)(this + 19),
                                            (__int64)v27,
                                            0,
                                            (__int64)&v29,
                                            &v26);
      v5 = FilteredAndSortedAppExtensionList;
      if ( FilteredAndSortedAppExtensionList < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D6,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)FilteredAndSortedAppExtensionList);
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        goto LABEL_35;
      }
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v23);
      v9 = MapExtensionsToAppItemsSorted(v26, &v29, 1u, &v23);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 1242LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v9);
LABEL_33:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v23);
        goto LABEL_34;
      }
      v21 = 0;
      v9 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v23->lpVtbl->GetCount)(v23, &v21);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 1247LL;
        goto LABEL_12;
      }
      v11 = 0;
      if ( v21 )
      {
        while ( 1 )
        {
          v25 = 0LL;
          v12 = v23;
          GetAt = v23->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          v14 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                  v12,
                  v11,
                  &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                  &v25);
          v5 = v14;
          if ( v14 < 0 )
            break;
          v22 = 0LL;
          v15 = v25;
          v16 = *(__int64 (__fastcall **)(__int64, struct IExtensionListItem **))(*(_QWORD *)v25 + 24LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
          v17 = v16(v15, &v22);
          v5 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4E6,
              (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v17);
            goto LABEL_30;
          }
          if ( *((_BYTE *)this + 1096) || !CFilePickerController::IsFileExplorerApp((CFilePickerController *)this, v22) )
          {
            v24 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
            v18 = _MapExtensionToAppItem(v22, 0LL, &v24);
            v5 = v18;
            if ( v18 < 0 )
            {
              v19 = 1260LL;
LABEL_28:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v19,
                (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
                (const char *)(unsigned int)v18);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
LABEL_30:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
              goto LABEL_32;
            }
            v18 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v24);
            v5 = v18;
            if ( v18 < 0 )
            {
              v19 = 1262LL;
              goto LABEL_28;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          if ( ++v11 >= v21 )
            goto LABEL_22;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E3,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v14);
LABEL_32:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        goto LABEL_33;
      }
LABEL_22:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
           ppv,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_37;
    }
    v6 = 1268LL;
    goto LABEL_25;
  }
  v6 = 1222LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_37:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v5;
}

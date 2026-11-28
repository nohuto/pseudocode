/*
 * XREFs of ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18034A7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1803288E4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18032E860 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18033B47C (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18040166C (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::v_GetAppExtensionListCondition(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int FileTypes; // edi
  struct _DPA *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  const PROPERTYKEY *v10; // r9
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  struct _DPA *v13; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v14[24]; // [rsp+50h] [rbp-38h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  FileTypes = CPickerController::_GetFileTypes(a1, &v12);
  if ( FileTypes < 0 )
    goto LABEL_13;
  v13 = 0LL;
  FileTypes = FillFileTypesArray(v12, &v13);
  v7 = v13;
  if ( FileTypes >= 0 )
  {
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 232LL))(a1, v14);
    if ( v7 )
    {
      v8 = *(_DWORD *)v7;
      if ( *(_DWORD *)v7 )
      {
        v9 = *((_QWORD *)v7 + 1);
LABEL_8:
        v10 = (const PROPERTYKEY *)v14;
        if ( !v8 )
          v10 = &PKEY_Null;
        FileTypes = CreateConditionForExtensionList(a2, 1LL, 0LL, v10, v9, v8, a3);
        goto LABEL_11;
      }
    }
    else
    {
      v8 = 0;
    }
    v9 = 0LL;
    goto LABEL_8;
  }
LABEL_11:
  if ( v7 )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v13);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)FileTypes;
}

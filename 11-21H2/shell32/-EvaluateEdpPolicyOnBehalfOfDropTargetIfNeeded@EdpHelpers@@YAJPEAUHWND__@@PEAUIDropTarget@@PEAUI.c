/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802256F8
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180241438 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18027A504 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x18053C430 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1805EADE0 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18022375C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@PEAW4EDP_POLICY_RESULT@@@Z @ 0x180231F44 (-ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
        EdpHelpers *this,
        _QWORD **a2,
        struct IDataObject *a3,
        struct IDataObject *a4)
{
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int EnterpriseId; // eax
  int (__fastcall *v12)(_QWORD **, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  enum EDP_POLICY_RESULT *v15; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+38h] [rbp-31h] BYREF
  int v17; // [rsp+40h] [rbp-29h] BYREF
  struct IDataObject *v18; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *v19[3]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 v20[8]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v21; // [rsp+78h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  result = EdpGetIsManaged(this);
  if ( (_DWORD)result )
  {
    memset(v19, 0, sizeof(v19));
    if ( !a4 )
      a4 = (struct IDataObject *)L"DropTarget";
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v19,
           (__int64)L"Destination can't handle EDP encrypted content. (%s)",
           a4);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        (const char *)(unsigned int)v9);
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      return v10;
    }
    v18 = 0LL;
    EnterpriseId = DataObj_GetEnterpriseId(a3, (unsigned __int16 **)&v18);
    v10 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        (const char *)(unsigned int)EnterpriseId);
LABEL_18:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v18);
      goto LABEL_19;
    }
    LODWORD(v15) = 0;
    v16 = 0LL;
    v12 = (int (__fastcall *)(_QWORD **, GUID *, __int64 *))**a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    if ( v12(a2, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, &v16) < 0
      || (v13 = (*(__int64 (__fastcall **)(__int64, enum EDP_POLICY_RESULT **))(*(_QWORD *)v16 + 32LL))(v16, &v15),
          v10 = v13,
          v13 >= 0) )
    {
      if ( (_DWORD)v15 )
      {
        v10 = 0;
LABEL_17:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        goto LABEL_18;
      }
      *(_OWORD *)v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      HIDWORD(v21) = 2;
      v13 = EdpHelpers::ShowEdpPrompt(this, (HWND)a3, v18, v19[0], v20, (struct EDP_REQUEST_ACCESS_OPTIONS *)&v17, v15);
      v10 = v13;
      if ( v13 >= 0 )
      {
        v10 = v17 != 1 ? 0x80070005 : 0;
        goto LABEL_17;
      }
      v14 = 324LL;
    }
    else
    {
      v14 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
      (const char *)(unsigned int)v13);
    goto LABEL_17;
  }
  return result;
}

/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z
 * Callers:
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@PEAW4EDP_POLICY_RESULT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
        EdpHelpers *this,
        _QWORD **a2,
        struct IDataObject *a3,
        struct IDataObject *a4)
{
  int v9; // eax
  unsigned int v10; // ebx
  int EnterpriseId; // eax
  int (__fastcall *v12)(_QWORD **, GUID *, __int64 *); // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-29h] BYREF
  struct IDataObject *v16; // [rsp+38h] [rbp-21h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v18[3]; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int16 v19[8]; // [rsp+60h] [rbp+7h]
  __int128 v20; // [rsp+70h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !(unsigned int)EdpGetIsManaged() )
  {
    return 0LL;
  }
  memset(v18, 0, sizeof(v18));
  if ( !a4 )
  {
    a4 = (struct IDataObject *)L"DropTarget";
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v18,
         L"Destination can't handle EDP encrypted content. (%s)",
         a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    EnterpriseId = DataObj_GetEnterpriseId(a3, (unsigned __int16 **)&v16);
    v10 = EnterpriseId;
    if ( EnterpriseId >= 0 )
    {
      v17[0] = 0;
      v15 = 0LL;
      v12 = (int (__fastcall *)(_QWORD **, GUID *, __int64 *))**a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( v12(a2, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, &v15) < 0
        || (v13 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 32LL))(v15, v17), v10 = v13, v13 >= 0) )
      {
        if ( v17[0] )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
          return 0LL;
        }
        *(_OWORD *)v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        HIDWORD(v20) = 2;
        v14 = EdpHelpers::ShowEdpPrompt(this, (HWND)a3, v16, v18[0]);
        v10 = v14;
        if ( v14 >= 0 )
        {
          v10 = v17[1] != 1 ? 0x80070005 : 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            324LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
            (const char *)(unsigned int)v14);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          314LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        308LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)EnterpriseId);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      304LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  return v10;
}

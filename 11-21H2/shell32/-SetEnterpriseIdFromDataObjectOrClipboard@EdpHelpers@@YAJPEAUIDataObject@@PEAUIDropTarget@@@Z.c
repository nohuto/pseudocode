/*
 * XREFs of ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1802796E8
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18027A504 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180220218 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
        EdpHelpers *this,
        struct IDataObject *a2,
        struct IDropTarget *a3)
{
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rbx
  int EnterpriseIdForDataObject; // eax
  DirectUI *v7; // rdi
  DWORD LastError; // ebx
  void *v9; // rdx
  void *v10; // rdx
  int v11; // eax
  void *v12; // rdx
  unsigned int v13; // ebx
  DirectUI *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v16 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  if ( ((int (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
         &v16) < 0 )
    goto LABEL_10;
  v15 = 0LL;
  EnterpriseIdForDataObject = EdpGetEnterpriseIdForDataObject(this, &v15);
  v7 = v15;
  if ( !v15 )
    goto LABEL_5;
  if ( EnterpriseIdForDataObject < 0 )
  {
    LastError = GetLastError();
    DirectUI::HFree(v7, v9);
    SetLastError(LastError);
LABEL_5:
    v15 = 0LL;
    if ( (int)EdpGetEnterpriseIdForClipboard(&v15) < 0 || (v7 = v15) == 0LL )
    {
      v13 = 0;
      goto LABEL_13;
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, DirectUI *))(*(_QWORD *)v16 + 24LL))(v16, v7);
  v13 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x262,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)v11);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
      &v15,
      v10);
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
    &v15,
    v12);
LABEL_10:
  v13 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return v13;
}

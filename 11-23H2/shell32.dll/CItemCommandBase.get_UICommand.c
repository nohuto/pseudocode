/*
 * XREFs of ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CItemCommandBase::get_UICommand(CItemCommandBase *this, struct Windows::UI::Popups::IUICommand **a2)
{
  __int64 *v4; // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD); // rdi
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  v10 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                     (__int64)&v10,
                     (struct _GUID *)&v11);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.UICommand",
    0x1Cu,
    0x1Bu);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(v13, v4);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v11 = (const WCHAR *)*((_QWORD *)this + 12);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v11);
    v5 = v7(v6, *(_QWORD *)(v8 + 24));
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 72LL))(v10, (char *)this - 40);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct Windows::UI::Popups::IUICommand **))v10)(
               v10,
               &GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f,
               a2);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v5;
}

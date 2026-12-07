/*
 * XREFs of ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CDesktopPositioner::TryGetSnapRectForAppView(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IUnknown *a3,
        struct Windows::Foundation::Rect *a4)
{
  bool v7; // si
  unsigned int SnapId; // r15d
  __int64 (__fastcall *v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  bool v10; // bl
  bool v11; // al
  __int128 v12; // xmm0
  HSTRING v13; // rcx
  bool v14; // zf
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  PCNZWCH sourceString; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h]
  __int128 v20; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0;
  *(_QWORD *)a4 = 0LL;
  *((_QWORD *)a4 + 1) = 0LL;
  SnapId = CDesktopPositioner::TryGetSnapId(this, a2, a3);
  sourceString = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v9 = (*a2)[17];
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v18 = -1LL;
  v19 = -1LL;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), PCNZWCH *))v9)(
         a2,
         &sourceString) < 0 )
  {
    if ( SnapId != -1 )
    {
      v7 = (*(int (__fastcall **)(_QWORD, _QWORD, struct Windows::Foundation::Rect *))(**((_QWORD **)this + 45) + 80LL))(
             *((_QWORD *)this + 45),
             SnapId,
             a4) >= 0;
    }
    goto LABEL_16;
  }
  v21 = 0LL;
  v20 = 0LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
    &string,
    sourceString);
  v10 = (*(int (__fastcall **)(_QWORD, HSTRING, __int128 *))(**((_QWORD **)this + 45) + 104LL))(
          *((_QWORD *)this + 45),
          string,
          &v20) >= 0;
  v11 = SnapId != -1
     && (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 45) + 80LL))(
          *((_QWORD *)this + 45),
          SnapId,
          &v21) >= 0;
  if ( v10 )
  {
    v12 = v20;
LABEL_11:
    v13 = string;
    v14 = string == 0LL;
    *(_OWORD *)a4 = v12;
    if ( !v14 )
    {
      WindowsDeleteString(v13);
    }
    v7 = 1;
    goto LABEL_16;
  }
  if ( v11 )
  {
    v12 = v21;
    goto LABEL_11;
  }
  if ( string )
  {
    WindowsDeleteString(string);
  }
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return v7;
}

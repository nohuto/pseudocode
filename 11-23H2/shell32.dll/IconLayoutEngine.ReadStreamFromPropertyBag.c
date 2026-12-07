/*
 * XREFs of ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::ReadStreamFromPropertyBag(IPropertyBag **this)
{
  HRESULT v2; // ebx
  HRESULT v3; // eax
  DWORD v4; // ecx
  int v6; // eax
  IStream *value; // [rsp+20h] [rbp-28h] BYREF
  DWORD v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  value = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&value);
  v2 = PSPropertyBag_ReadStream(this[28], L"IconLayouts", &value);
  if ( v2 >= 0 )
  {
    if ( value )
    {
      v6 = ((__int64 (__fastcall *)(IPropertyBag *))this[2]->lpVtbl->QueryInterface)(this[2]);
      v2 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          79LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_7;
      }
    }
    v3 = PSPropertyBag_ReadDWORD(this[28], L"IconNameVersion", &v8);
    v4 = 0;
    if ( v3 >= 0 )
    {
      v4 = v8;
    }
    *((_DWORD *)this + 50) = v4;
    goto LABEL_6;
  }
  if ( v2 == -2147023728 || v2 == -2147467259 )
  {
LABEL_6:
    v2 = 0;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&value);
  return (unsigned int)v2;
}

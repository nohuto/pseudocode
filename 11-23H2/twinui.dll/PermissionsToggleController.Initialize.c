/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 * Callees:
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z
 *     ??$IsSubclassOf@VTouchSwitch@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4)
{
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // rbx
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, __int64 *); // rbx
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64 *); // rbx
  __int64 v18; // rdx
  __int64 v19; // rdi
  int (__fastcall *v20)(__int64, unsigned __int16 **); // rbx
  __int64 v22; // [rsp+20h] [rbp-E0h] BYREF
  int v23; // [rsp+28h] [rbp-D8h] BYREF
  int v24; // [rsp+2Ch] [rbp-D4h] BYREF
  unsigned __int16 *v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  WCHAR v34[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  if ( *((struct IBooleanSetting **)this + 1) != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IBooleanSetting *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    v22 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  }
  if ( *((struct ISettingsProvider **)this + 2) != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct ISettingsProvider *))(*(_QWORD *)a4 + 8LL))(a4);
    }
    v22 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a4;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  }
  v8 = StrToID((__int64)L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v8);
  v10 = Descendent;
  if ( Descendent && (unsigned int)IsSubclassOf<DirectUI::TouchSwitch>(Descendent) )
  {
    *((_QWORD *)this + 3) = v10;
    v11 = StrToID((__int64)L"eToggleError");
    v12 = DirectUI::Element::FindDescendent((__int64)a2, v11);
    v13 = ElementCast<DirectUI::RichText>(v12, (__int64 *)this + 4);
    if ( v13 >= 0 )
    {
      v14 = *((_QWORD *)this + 1);
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v15 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      v32 = -1LL;
      v33 = -1LL;
      if ( v15(v14, &v31) >= 0 )
      {
        DirectUI::TouchSwitch::SetToggleSwitchText(*((_QWORD *)this + 3), v31);
      }
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v34, 128);
      DirectUI::TouchSwitch::SetOnOffText(*((_QWORD *)this + 3), (__int64)Buffer, (__int64)v34);
      v16 = *((_QWORD *)this + 1);
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v17 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      if ( v17(v16, &v28) >= 0 )
      {
        DirectUI::Element::SetAccName(*((_QWORD *)this + 3), v28);
      }
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1), &v23) >= 0 )
      {
        DirectUI::TouchSwitch::SetToggleValue(*((_QWORD *)this + 3), v23 != 0);
      }
      if ( (*(int (__fastcall **)(_QWORD, int *, __int64 *))(**((_QWORD **)this + 1) + 56LL))(
             *((_QWORD *)this + 1),
             &v24,
             &v22) >= 0 )
      {
        LOBYTE(v18) = v24 == 1;
        DirectUI::Element::SetEnabled(*((_QWORD *)this + 3), v18);
      }
      v19 = *((_QWORD *)this + 1);
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v20 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v19 + 72LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      if ( v20(v19, &v25) >= 0 )
      {
        PermissionsToggleController::_ShowErrorText(this, v25);
      }
      v13 = DirectUI::Element::AddListener(*((_QWORD *)this + 3), (__int64)this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    }
  }
  else
  {
    *((_QWORD *)this + 3) = 0LL;
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v13;
}

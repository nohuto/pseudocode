/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(CShellItemThumbnailElement *this, IUnknown *a2)
{
  int v4; // ebx
  HWND ForegroundWindow; // rax
  UINT DpiForWindow; // ebx
  int Width; // eax
  int v8; // esi
  int Height; // eax
  int v10; // eax
  volatile signed __int32 *v11; // rdx
  CSafeElementProxy *v12; // rcx
  __int64 v13; // rbx
  unsigned __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  CSafeElementProxy *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  CSafeElementProxy *v19; // [rsp+78h] [rbp+38h] BYREF

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(&v18, a2);
    if ( v18 )
    {
      ForegroundWindow = GetForegroundWindow();
      DpiForWindow = GetDpiForWindow(ForegroundWindow);
      Width = DirectUI::Element::GetWidth((__int64)this);
      v8 = MulDiv(Width, DpiForWindow, 96);
      Height = DirectUI::Element::GetHeight((__int64)this);
      v10 = MulDiv(Height, DpiForWindow, 96);
      v11 = (volatile signed __int32 *)*((_QWORD *)this + 26);
      v19 = (CSafeElementProxy *)v11;
      v12 = (CSafeElementProxy *)v11;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 8);
        v12 = v19;
      }
      v13 = *((_QWORD *)this + 27);
      v15 = __PAIR64__(v10, v8);
      v16 = v12;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 8);
      }
      v17[0] = v18;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17);
      v4 = shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(v13, &v15);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v19);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  return (unsigned int)v4;
}

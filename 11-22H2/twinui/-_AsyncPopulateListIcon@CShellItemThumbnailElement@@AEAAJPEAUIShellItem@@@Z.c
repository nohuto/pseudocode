/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18040F1D0
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18040F0C8 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1801164F4 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18011656C (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18040E8C0 (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x18040E968 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(
        CShellItemThumbnailElement *this,
        struct IShellItem *a2)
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
  _DWORD v15[2]; // [rsp+20h] [rbp-20h] BYREF
  CSafeElementProxy *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  CSafeElementProxy *v19; // [rsp+78h] [rbp+38h] BYREF

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(&v18, (__int64)a2);
    if ( v18 )
    {
      ForegroundWindow = GetForegroundWindow();
      DpiForWindow = GetDpiForWindow(ForegroundWindow);
      Width = DirectUI::Element::GetWidth(this);
      v8 = MulDiv(Width, DpiForWindow, 96);
      Height = DirectUI::Element::GetHeight(this);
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
      v15[0] = v8;
      v15[1] = v10;
      v16 = v12;
      if ( v11 )
        _InterlockedIncrement(v11 + 8);
      v17[0] = v18;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17);
      v4 = shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(v13, (__int64)v15);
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

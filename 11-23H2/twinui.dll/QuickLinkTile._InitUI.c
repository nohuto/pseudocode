/*
 * XREFs of ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z
 * Callers:
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall QuickLinkTile::_InitUI(QuickLinkTile *this, PCWSTR *a2, struct IShellTaskScheduler *a3)
{
  int v6; // ebx
  PCWSTR v7; // r9
  PCWSTR v8; // r8
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v11[3]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromParsingName(a2[2], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v6 >= 0 )
  {
    v6 = SetTileIconAsync(this, (IUnknown *)ppv, a3);
    if ( v6 >= 0 )
    {
      v6 = DUI_SetDescendentElementText(this, L"eTitle", *a2, 0LL);
      if ( v6 >= 0 )
      {
        v6 = DUI_SetDescendentElementText(this, L"eDescription", a2[1], 0LL);
        if ( v6 >= 0 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0xAA0u, Buffer, 260) - 1) <= 0x103 )
          {
            v7 = *a2;
            v8 = a2[1];
            memset(v11, 0, sizeof(v11));
            v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                   (__int64)v11,
                   Buffer,
                   v8,
                   v7);
            if ( v6 >= 0 )
            {
              v6 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, v11[0], 0LL);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
          }
          else
          {
            v6 = -2147024774;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}

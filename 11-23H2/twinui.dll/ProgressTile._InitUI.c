/*
 * XREFs of ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 * Callers:
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_SetInfo@ProgressTile@@AEAAJXZ
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z
 */

__int64 __fastcall ProgressTile::_InitUI(ProgressTile *this, struct IShellTaskScheduler *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rsi
  const WCHAR **v7; // rsi
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  void **ppv; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v12[4]; // [rsp+30h] [rbp-20h] BYREF
  void *pv; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  if ( *((_WORD *)this + 220) )
  {
    v5 = StrToID((__int64)L"eNonAppIcon");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
    v4 = SetElementIcon(Descendent, *((_WORD *)this + 220));
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
    DirectUI::Element::SetLayoutPos((__int64)Descendent, 0LL);
    v7 = (const WCHAR **)((char *)this + 432);
    goto LABEL_8;
  }
  pv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         *((PCWSTR *)this + 54),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &pv) >= 0 )
  {
    v4 = SetTileIconAsync(this, (IUnknown *)pv, a2);
    if ( v4 >= 0 )
    {
      v8 = StrToID((__int64)L"eAppIconContainer");
      v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
      DirectUI::Element::SetLayoutPos(v9, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
  v7 = (const WCHAR **)((char *)this + 432);
  if ( v4 >= 0 )
  {
LABEL_8:
    v4 = DUI_SetDescendentElementText(this, L"eTitle", *((const unsigned __int16 **)this + 52), 0LL);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)GenerateAppNameFromAppId(*v7, 1, &pv) < 0 )
      {
        v4 = DUI_SetElementStringProperty(
               this,
               DirectUI::Element::AccNameProp,
               *((const unsigned __int16 **)this + 52),
               0LL);
      }
      else
      {
        ppv = (void **)*((_QWORD *)this + 52);
        memset(v12, 0, 24);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
               (__int64)v12,
               (HINSTANCE)&_ImageBase,
               2721LL,
               pv,
               ppv);
        if ( v4 >= 0 )
        {
          v4 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, v12[0], 0LL);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
      }
      CoTaskMemFree(pv);
      if ( v4 >= 0 )
      {
        return (unsigned int)ProgressTile::_SetInfo(this);
      }
    }
  }
  return (unsigned int)v4;
}

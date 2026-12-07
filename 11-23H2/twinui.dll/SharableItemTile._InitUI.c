/*
 * XREFs of ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 * Callers:
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z
 */

__int64 __fastcall SharableItemTile::_InitUI(
        SharableItemTile *this,
        struct SHARABLE_ITEM_DISPLAY_INFO *a2,
        struct IShellTaskScheduler *a3)
{
  const unsigned __int16 *v4; // r8
  int v7; // ebx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rsi
  int v12; // eax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  struct IShellItem2 *ppv; // [rsp+58h] [rbp+10h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  if ( v4 )
  {
    v7 = DUI_SetDescendentElementText(this, L"eTitle", v4, 0LL);
    if ( v7 >= 0 )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
      if ( !v8 )
      {
        goto LABEL_8;
      }
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      if ( !v9 )
      {
LABEL_8:
        v8 = L" ";
      }
      v7 = DUI_SetDescendentElementText(this, L"eDescription", v8, 0LL);
      if ( v7 >= 0 )
      {
        v7 = DUI_SetElementStringProperty(
               this,
               DirectUI::Element::AccNameProp,
               *((const unsigned __int16 **)a2 + 4),
               0LL);
        if ( v7 >= 0 )
        {
          if ( *(_DWORD *)a2 )
          {
            if ( *(_DWORD *)a2 == 1 )
            {
              v13 = StrToID((__int64)L"eNonAppIcon");
              Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v13);
              v12 = SetElementIcon(Descendent, *((_WORD *)a2 + 4));
            }
            else
            {
              if ( *(_DWORD *)a2 != 2 )
              {
                return (unsigned int)-2147418113;
              }
              v10 = StrToID((__int64)L"eNonAppIcon");
              Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v10);
              v12 = SetElementHIcon(Descendent, *((HICON *)a2 + 1));
            }
            v7 = v12;
            if ( v12 >= 0 )
            {
              DirectUI::Element::SetLayoutPos((__int64)Descendent, 0LL);
            }
          }
          else
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
            v7 = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   *((PCWSTR *)a2 + 1),
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   (void **)&ppv);
            if ( v7 >= 0 )
            {
              v7 = SetTileIconAsync(this, (IUnknown *)ppv, a3);
              if ( v7 >= 0 )
              {
                v14 = StrToID((__int64)L"eAppIconContainer");
                v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
                DirectUI::Element::SetLayoutPos(v15, 0LL);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}

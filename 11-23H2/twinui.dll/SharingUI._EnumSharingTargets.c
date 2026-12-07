/*
 * XREFs of ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 * Callees:
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?IsPPIEdition@@YA_NXZ
 */

__int64 __fastcall SharingUI::_EnumSharingTargets(SharingUI *this)
{
  __int64 result; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rdi
  SharingUI *v9; // rcx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Element *v14; // [rsp+58h] [rbp+20h] BYREF

  result = SharingUI::_GetExtensionsAndDataFormats(this);
  if ( (int)result >= 0 )
  {
    v3 = StrToID((__int64)L"eMainViewContent");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v3);
    result = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               L"SharingTargetsContainer",
               0LL,
               Descendent,
               0LL,
               &v14);
    if ( (int)result >= 0 )
    {
      if ( IsPPIEdition() )
      {
        v5 = StrToID((__int64)L"eFindMoreAppsLink");
        v6 = DirectUI::Element::FindDescendent((__int64)v14, v5);
        if ( v6 )
        {
          DirectUI::Element::SetLayoutPos(v6, 4294967293LL);
        }
      }
      v7 = StrToID((__int64)L"eMainList");
      v8 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v14, v7);
      result = SharingUI::_EnumApplications(this, v8, &v12);
      if ( (int)result >= 0 )
      {
        result = SharingUI::_EnumShortcuts(this, v8, &v13);
        if ( (int)result >= 0 )
        {
          if ( v12 || v13 )
          {
            result = SharingUI::_AddContextMenuBehavior(v9, v8);
            if ( (int)result >= 0 )
            {
              v10 = StrToID((__int64)L"eDescription");
              v11 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v14, v10);
              SharingUI::_UpdateDescription(this, v11);
              return SharingUI::_TransitionContentTo(this, v14);
            }
          }
          else
          {
            return 2150040135LL;
          }
        }
      }
    }
  }
  return result;
}

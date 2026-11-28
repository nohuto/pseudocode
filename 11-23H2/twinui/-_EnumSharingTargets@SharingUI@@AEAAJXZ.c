/*
 * XREFs of ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803954FC
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803961D8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18005CE10 (-IsPPIEdition@@YA_NXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18011A4B0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803945BC (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180394B9C (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039567C (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x180395948 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180396668 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180396C3C (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall SharingUI::_EnumSharingTargets(SharingUI *this)
{
  int result; // eax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rdi
  SharingUI *v9; // rcx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Element *v14; // [rsp+58h] [rbp+20h] BYREF

  result = SharingUI::_GetExtensionsAndDataFormats(this);
  if ( result >= 0 )
  {
    v3 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    result = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               L"SharingTargetsContainer",
               0LL,
               Descendent,
               0LL,
               &v14);
    if ( result >= 0 )
    {
      if ( IsPPIEdition() )
      {
        v5 = StrToID(L"eFindMoreAppsLink");
        v6 = DirectUI::Element::FindDescendent(v14, v5);
        if ( v6 )
          DirectUI::Element::SetLayoutPos(v6, -3);
      }
      v7 = StrToID(L"eMainList");
      v8 = DirectUI::Element::FindDescendent(v14, v7);
      result = SharingUI::_EnumApplications(this, v8, &v12);
      if ( result >= 0 )
      {
        result = SharingUI::_EnumShortcuts(this, v8, &v13);
        if ( result >= 0 )
        {
          if ( v12 || v13 )
          {
            result = SharingUI::_AddContextMenuBehavior(v9, v8);
            if ( result >= 0 )
            {
              v10 = StrToID(L"eDescription");
              v11 = DirectUI::Element::FindDescendent(v14, v10);
              SharingUI::_UpdateDescription(this, v11);
              return SharingUI::_TransitionContentTo(this, v14);
            }
          }
          else
          {
            return -2144927161;
          }
        }
      }
    }
  }
  return result;
}

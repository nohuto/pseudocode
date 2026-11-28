/*
 * XREFs of ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180227994
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8U_GUID@@U0@$0A@@std@@YA_NAEBV?$optional@U_GUID@@@0@AEBU_GUID@@@Z @ 0x18011656C (--$-8U_GUID@@U0@$0A@@std@@YA_NAEBV-$optional@U_GUID@@@0@AEBU_GUID@@@Z.c)
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z @ 0x180116C0C (-GetCLSID@@YA-AV-$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801ED8A0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020F068 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18022AD94 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsFileSystemItemSelected@@YA_NPEAUIShellItemArray@@@Z @ 0x18022ADE8 (-IsFileSystemItemSelected@@YA_NPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetLocationContext(__int64 a1, struct IShellItemArray *a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  int ItemAt; // eax
  struct IShellItem *v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[24]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      v8 = 0LL;
      v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem2>>((__int64 *)&v8);
      ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v5);
      if ( ItemAt < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x716,
          (int)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)ItemAt,
          (int)v8);
      if ( IsFileSystemItem(v8) )
      {
        v4 = 8;
      }
      else
      {
        GetCLSID((__int64)v9, (__int64 *)v8);
        if ( v9[16] )
          v4 = std::operator==<_GUID,_GUID,0>((__int64)v9) << 10;
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v8);
    }
    else
    {
      v4 = 2 - ((*(_DWORD *)(a1 + 808) & 0x10000000) != 0);
    }
  }
  else if ( a2 )
  {
    v4 = IsFileSystemItemSelected(a2) ? 8 : 0;
  }
  else
  {
    v4 = 2 - ((*(_DWORD *)(a1 + 808) & 0x10000000) != 0);
  }
  if ( (*(_DWORD *)(a1 + 808) & 0x10000000) != 0 )
    v4 |= 0x10000u;
  return v4;
}

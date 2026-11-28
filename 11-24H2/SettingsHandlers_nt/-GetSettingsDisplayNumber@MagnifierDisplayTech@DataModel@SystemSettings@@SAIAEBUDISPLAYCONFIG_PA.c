/*
 * XREFs of ?GetSettingsDisplayNumber@MagnifierDisplayTech@DataModel@SystemSettings@@SAIAEBUDISPLAYCONFIG_PATH_INFO@@AEAV?$CDSA@U_AdapterInfo@@@@@Z @ 0x1800C9A0C
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 *     DSA_GetItemPtr @ 0x180274240 (DSA_GetItemPtr.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetSettingsDisplayNumber(
        __int64 a1,
        struct _DSA **a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  _QWORD *ItemPtr; // rax
  _QWORD *v8; // rdi
  int j; // ebx
  struct _DSA *v10; // rcx
  int v11; // eax
  _DWORD *v12; // rax
  int v13; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  for ( i = 0; ; ++i )
  {
    v5 = *a2;
    v6 = *a2 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v5, i);
    v8 = ItemPtr;
    if ( ItemPtr && *ItemPtr == *(_QWORD *)(a1 + 20) )
    {
      for ( j = 0; ; ++j )
      {
        v10 = (struct _DSA *)v8[2];
        if ( v10 )
        {
          v11 = *(_DWORD *)v10;
        }
        else
        {
          v11 = 0;
          v10 = 0LL;
        }
        if ( j >= v11 )
          break;
        v12 = g_pfn_DSA_GetItemPtr(v10, j);
        if ( v12 )
        {
          if ( *v12 == *(_DWORD *)(a1 + 28) )
          {
            v13 = v12[1];
            if ( v13 != -1 )
              return (unsigned int)(v13 + 1);
          }
        }
      }
      return 0LL;
    }
  }
  return 0LL;
}

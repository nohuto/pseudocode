/*
 * XREFs of PnpDetermineResourceListSize
 * Callers:
 *     IoGetDeviceProperty
 *     IopChangeInterfaceType
 *     IopCombineCmResourceList
 *     IopCombineLegacyResources
 *     IopLegacyResourceAllocation
 *     IopQueryDeviceResources
 *     IopReportBootResources
 *     IoReportDetectedDevice
 *     PnpBuildCmResourceLists
 *     PnpCopyResourceList
 *     PnpRestoreResourcesInternal
 *     PnpSetRegistryResourceList
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpDetermineResourceListSize(PCM_RESOURCE_LIST a1)
{
  __int64 result; // rax
  CM_FULL_RESOURCE_DESCRIPTOR *List; // r8
  __int64 Count; // r10
  ULONG v4; // ecx
  CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // r9
  unsigned int v6; // edx
  __int64 v7; // r11
  __int64 v8; // rcx

  if ( !a1 )
  {
    return 0LL;
  }
  List = a1->List;
  result = 4LL;
  if ( a1->Count )
  {
    Count = a1->Count;
    do
    {
      v4 = List->PartialResourceList.Count;
      PartialDescriptors = List->PartialResourceList.PartialDescriptors;
      v6 = 16;
      if ( v4 )
      {
        v7 = v4;
        do
        {
          v8 = 20LL;
          if ( PartialDescriptors->Type == 5 )
          {
            v8 = PartialDescriptors->u.Generic.Start.LowPart + 20;
          }
          v6 += v8;
          PartialDescriptors = (CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)PartialDescriptors + v8);
          --v7;
        }
        while ( v7 );
      }
      result = v6 + (unsigned int)result;
      List = (CM_FULL_RESOURCE_DESCRIPTOR *)((char *)List + v6);
      --Count;
    }
    while ( Count );
  }
  return result;
}

/*
 * XREFs of ?GetResourceConsumptionFromMap@CConstraintModel@@AEAAJPEAVResourceConsumer@@PEAKPEAPEAU_ResourceInfo@@@Z
 * Callers:
 *     ?GetPhoneCallResourceConsumption@CConstraintModel@@QEAAJW4ConsumerState@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     ?GetStreamResourceConsumptionFromMap@CConstraintModel@@QEAAJPEBG0KU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 * Callees:
 *     ?GetResourceInfoArrayFromResourceList@CConstraintModel@@AEAAJPEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@W4RmResourceType@@KPEAKPEAPEAU_ResourceInfo@@@Z
 *     ?Lookup@?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@ATL@@QEBA_NAEBQEAVResourceConsumer@@AEAPEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@2@@Z
 */

__int64 __fastcall CConstraintModel::GetResourceConsumptionFromMap(
        CConstraintModel *this,
        struct ResourceConsumer *a2,
        unsigned int *a3,
        struct _ResourceInfo **a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct ResourceConsumer *v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v11 = a2;
  v4 = 0;
  *a4 = 0LL;
  *a3 = 0;
  if ( ATL::CAtlMap<ResourceConsumer *,ATL::CAtlList<_ResourceInfo,ResourceInfoTraits> *,ResourceConsumerTraits,ATL::CElementTraits<ATL::CAtlList<_ResourceInfo,ResourceInfoTraits> *>>::Lookup(
         (__int64)this + 128,
         (__int64 *)&v11,
         &v12) )
  {
    return (unsigned int)CConstraintModel::GetResourceInfoArrayFromResourceList(v7, v12, v8, v9, a3, a4);
  }
  else
  {
    *a3 = 0;
    *a4 = 0LL;
  }
  return v4;
}

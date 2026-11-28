/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x1800470F8
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180046F38 (--$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     DPA_Create @ 0x18008F1F0 (DPA_Create.c)
 */

__int64 __fastcall CImmersiveMonitorManager::RuntimeClassInitialize(CImmersiveMonitorManager *this)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 29) = v2;
  if ( v2 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveMonitorManager *)((char *)this + 168));
  else
    return 2147942414LL;
}

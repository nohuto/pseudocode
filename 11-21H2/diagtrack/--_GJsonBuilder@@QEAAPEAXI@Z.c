/*
 * XREFs of ??_GJsonBuilder@@QEAAPEAXI@Z @ 0x1801DDA70
 * Callers:
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008ABE8 (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x18013C5E8 (--1-$unique_ptr@VJsonBuilder@@U-$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801DBB5C (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180237200 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall JsonBuilder::`scalar deleting destructor'(void **this, char a2)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

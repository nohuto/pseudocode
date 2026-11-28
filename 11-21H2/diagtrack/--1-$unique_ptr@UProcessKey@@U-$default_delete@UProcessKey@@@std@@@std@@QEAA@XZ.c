/*
 * XREFs of ??1?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1801395A4
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties_::_1_::dtor$1 @ 0x18030E030 (_Microsoft--Diagnostics--ETWTriggerInst--RecordEventBodyProperties_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<ProcessKey>::~unique_ptr<ProcessKey>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, 0x10uLL);
}

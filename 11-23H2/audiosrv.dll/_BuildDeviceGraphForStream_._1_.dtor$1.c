/*
 * XREFs of _BuildDeviceGraphForStream_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@QEAA@XZ
 */

void __fastcall BuildDeviceGraphForStream_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<ProcessSubmixParams>::~unique_ptr<ProcessSubmixParams>((__int64 **)(a2 + 112));
}

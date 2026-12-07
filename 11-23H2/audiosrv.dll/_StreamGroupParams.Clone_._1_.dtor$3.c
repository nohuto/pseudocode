/*
 * XREFs of _StreamGroupParams::Clone_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAA@XZ
 */

void __fastcall StreamGroupParams::Clone_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>((StreamGroupParams **)(a2 + 96));
}

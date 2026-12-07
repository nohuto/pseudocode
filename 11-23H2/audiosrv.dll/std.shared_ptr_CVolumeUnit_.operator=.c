/*
 * XREFs of ??4?$shared_ptr@VCVolumeUnit@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 *__fastcall std::shared_ptr<CVolumeUnit>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // r8
  std::_Ref_count_base *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v3 = (std::_Ref_count_base *)a2[1];
  a2[1] = 0LL;
  v4 = qword_1801CFF18;
  g_RenderStreamTaperTranslator = v2;
  qword_1801CFF18 = v3;
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  return &g_RenderStreamTaperTranslator;
}

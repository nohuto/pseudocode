/*
 * XREFs of ?GetNamespace@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180276750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetNamespace(__int64 a1, _QWORD *a2)
{
  void *v2; // rax

  v2 = &qword_1804028B8;
  if ( (unsigned __int64)qword_1804028D0 >= 8 )
    v2 = (void *)qword_1804028B8;
  *a2 = v2;
  a2[1] = qword_1804028C8;
  return a2;
}

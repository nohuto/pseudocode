/*
 * XREFs of ?_Tidy@?$_Yarn@_W@std@@AEAAXXZ
 * Callers:
 *     ??1?$_Yarn@D@std@@QEAA@XZ
 *     ??1_Locinfo@std@@QEAA@XZ
 *     ??4?$_Yarn@_W@std@@QEAAAEAV01@PEB_W@Z
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$3
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall std::_Yarn<wchar_t>::_Tidy(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    free(v2);
  }
  *a1 = 0LL;
}

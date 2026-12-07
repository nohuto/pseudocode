/*
 * XREFs of ?_Tidy@?$_Yarn@D@std@@AEAAXXZ
 * Callers:
 *     ??1?$_Yarn@D@std@@QEAA@XZ
 *     ??1_Locinfo@std@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall std::_Yarn<char>::_Tidy(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    free(v2);
  }
  *a1 = 0LL;
}

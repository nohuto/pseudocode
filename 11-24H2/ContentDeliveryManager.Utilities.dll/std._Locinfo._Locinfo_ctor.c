/*
 * XREFs of ?_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z
 * Callers:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z
 * Callees:
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z
 */

void __fastcall std::_Locinfo::_Locinfo_ctor(void **a1, char *a2)
{
  char *v4; // rax

  v4 = setlocale(0, 0LL);
  if ( !v4 )
  {
    v4 = (char *)&word_1800E6820;
  }
  std::_Yarn<char>::operator=(a1 + 9, v4);
  if ( a2 )
  {
    a2 = setlocale(0, a2);
  }
  if ( !a2 )
  {
    a2 = "*";
  }
  std::_Yarn<char>::operator=(a1 + 11, a2);
}

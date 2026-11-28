/*
 * XREFs of ?resize@?$vector_nothrow@I@tip2@@QEAA_N_K@Z @ 0x180177ACC
 * Callers:
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x1801744D4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x1801776D8 (-reserve@-$vector_nothrow@I@fc@@QEAA_N_K@Z.c)
 */

char __fastcall tip2::vector_nothrow<unsigned int>::resize(_QWORD *a1, unsigned __int64 a2)
{
  char result; // al
  unsigned __int64 i; // rdx

  if ( a2 <= a1[1] || (result = fc::vector_nothrow<unsigned int>::reserve((__int64)a1, a2)) != 0 )
  {
    for ( i = a1[2]; i < a2; ++i )
      *(_DWORD *)(*a1 + 4 * i) = 0;
    a1[2] = a2;
    return 1;
  }
  return result;
}

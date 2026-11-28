/*
 * XREFs of ?resize@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800DF38C
 * Callers:
 *     ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800D0EBC (--$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@UAggreg.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800DF08C (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

char __fastcall tip2::vector_nothrow<tip2::AggregateReport>::resize(void **a1, unsigned __int64 a2)
{
  char result; // al
  char *v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  char *v8; // rcx

  if ( a2 <= (unsigned __int64)a1[1] || (result = tip2::vector_nothrow<tip2::AggregateReport>::reserve(a1, a2)) != 0 )
  {
    v5 = (char *)a1[2];
    if ( a2 > (unsigned __int64)v5 )
    {
      v6 = 24LL * (_QWORD)v5;
      v7 = a2 - (_QWORD)v5;
      do
      {
        v8 = (char *)*a1;
        *(_QWORD *)&v8[v6 + 16] = 0LL;
        *(_DWORD *)&v8[v6 + 20] = 0;
        *(_QWORD *)&v8[v6] = 0LL;
        *(_QWORD *)&v8[v6 + 8] = 0LL;
        v6 += 24LL;
        --v7;
      }
      while ( v7 );
    }
    a1[2] = (void *)a2;
    return 1;
  }
  return result;
}

/*
 * XREFs of ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18006583C
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18006497C (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x180064C44 (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned long>::push_back(_QWORD *a1, unsigned int *a2)
{
  bool v4; // al
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdi

  v4 = (unsigned __int64)a2 < a1[1] && *a1 <= (unsigned __int64)a2;
  v5 = a1[2];
  if ( v4 )
  {
    v7 = ((__int64)a2 - *a1) >> 2;
    if ( a1[1] == v5 )
      std::vector<unsigned long>::_Reserve(a1);
    result = *(unsigned int *)(*a1 + 4 * v7);
  }
  else
  {
    if ( a1[1] == v5 )
      std::vector<unsigned long>::_Reserve(a1);
    result = *a2;
  }
  *(_DWORD *)a1[1] = result;
  a1[1] += 4LL;
  return result;
}

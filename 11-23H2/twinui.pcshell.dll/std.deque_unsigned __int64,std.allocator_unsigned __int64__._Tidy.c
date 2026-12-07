/*
 * XREFs of ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$_Tidy_guard@V?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ
 *     ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ
 *     ?SyncGlobalTabOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_KAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@1@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::deque<unsigned __int64>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    v5 = v2 - 1;
    a1[4] = v5;
    if ( !v5 )
    {
      a1[3] = 0LL;
    }
  }
  v3 = a1[2];
  while ( v3 )
  {
    --v3;
    v6 = *(void **)(a1[1] + 8 * v3);
    if ( v6 )
    {
      std::_Deallocate<16,0>(v6, 0x10uLL);
    }
  }
  v4 = (void *)a1[1];
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, 8LL * a1[2]);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
}

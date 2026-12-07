/*
 * XREFs of ??1?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::deque<winrt::guid>::~deque<winrt::guid>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  void *v7; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
    {
      break;
    }
    v5 = v2 - 1;
    *(_QWORD *)(a1 + 32) = v5;
    if ( !v5 )
    {
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
  v3 = *(_QWORD *)(a1 + 16);
  while ( v3 )
  {
    --v3;
    v4 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v3);
    if ( v4 )
    {
      std::_Deallocate<16,0>(v4, 0x10uLL);
    }
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
  {
    std::_Deallocate<16,0>(v6, 8LL * *(_QWORD *)(a1 + 16));
  }
  v7 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  std::_Deallocate<16,0>(v7, 0x10uLL);
}

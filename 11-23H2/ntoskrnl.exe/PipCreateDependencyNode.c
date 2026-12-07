/*
 * XREFs of PipCreateDependencyNode
 * Callers:
 *     IoDuplicateDependency
 *     IoResolveDependency
 *     PipSetDependency
 * Callees:
 *     ExAllocatePool2
 *     PipAddBindingId
 *     PipDeleteDependencyNode
 */

__int64 __fastcall PipCreateDependencyNode(__int64 a1)
{
  char *Pool2; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'SpnP');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 23) = 0;
    v4 = Pool2 + 56;
    v4[1] = v4;
    *v4 = v4;
    *(_QWORD *)(v3 + 40) = v3 + 32;
    *(_QWORD *)(v3 + 32) = v3 + 32;
    *(_QWORD *)(v3 + 24) = v3 + 16;
    *(_QWORD *)(v3 + 16) = v3 + 16;
    *(_QWORD *)(v3 + 80) = v3 + 72;
    *(_QWORD *)(v3 + 72) = v3 + 72;
    *(_DWORD *)(v3 + 88) = 0;
    *(_QWORD *)(v3 + 48) = 0LL;
    v5 = (__int64 *)qword_140C5D638;
    if ( *(__int64 **)qword_140C5D638 != &PiDependencyNodeListHead )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = &PiDependencyNodeListHead;
    *(_QWORD *)(v3 + 8) = v5;
    *v5 = v3;
    qword_140C5D638 = v3;
    if ( *(_DWORD *)a1 == 1 )
    {
      if ( PipAddBindingId(v3, *(const UNICODE_STRING **)(a1 + 8)) < 0 )
      {
        PipDeleteDependencyNode((_QWORD *)v3);
        return 0LL;
      }
    }
    else if ( !*(_DWORD *)a1 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      ++*(_DWORD *)(v3 + 88);
      *(_QWORD *)(v3 + 48) = v6;
      *(_QWORD *)(*(_QWORD *)(v6 + 312) + 80LL) = v3;
    }
    ++*(_DWORD *)(v3 + 88);
  }
  return v3;
}

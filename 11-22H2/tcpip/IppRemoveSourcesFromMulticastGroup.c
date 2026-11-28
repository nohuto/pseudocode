/*
 * XREFs of IppRemoveSourcesFromMulticastGroup @ 0x1C007ADA4
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C007AB3C (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C007AD38 (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C007AE18 (IppMulticastTraceInfo.c)
 *     IppFindLocalMulticastSource @ 0x1C0198FD4 (IppFindLocalMulticastSource.c)
 */

__int64 __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v12; // r15d
  __int64 *v14; // rdx
  __int64 LocalMulticastSource; // rax
  void *v16; // r8
  _QWORD *v17; // rcx
  void **v18; // rax

  v6 = 0;
  result = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(result + 16) + 6LL);
  if ( a3 )
  {
    do
    {
      if ( a4 )
      {
        v14 = (__int64 *)(a4 + v6 * v12);
      }
      else
      {
        v14 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v14, v12);
      v16 = (void *)LocalMulticastSource;
      if ( a2 )
        --*(_DWORD *)(LocalMulticastSource + 20);
      else
        --*(_DWORD *)(LocalMulticastSource + 16);
      if ( a6
        && !*(_DWORD *)(LocalMulticastSource + 16)
        && !*(_DWORD *)(LocalMulticastSource + 20)
        && !*(_DWORD *)(LocalMulticastSource + 24)
        && !*(_BYTE *)(LocalMulticastSource + 28) )
      {
        v17 = *(_QWORD **)LocalMulticastSource;
        if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v18 = *(void ***)(LocalMulticastSource + 8), *v18 != v16) )
        {
          __fastfail(3u);
        }
        *v18 = v17;
        v17[1] = v18;
        ExFreePoolWithTag(v16, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    return IppMulticastTraceInfo(4LL, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  }
  return result;
}

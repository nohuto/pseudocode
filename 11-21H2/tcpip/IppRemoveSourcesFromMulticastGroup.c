/*
 * XREFs of IppRemoveSourcesFromMulticastGroup @ 0x1C008D800
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C008D618 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008D874 (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C008D8E0 (IppMulticastTraceInfo.c)
 *     IppFindLocalMulticastSource @ 0x1C018BC6C (IppFindLocalMulticastSource.c)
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
  __int64 v16; // rcx
  _QWORD *v17; // rdx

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
        v16 = *(_QWORD *)LocalMulticastSource;
        if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v17 = *(_QWORD **)(LocalMulticastSource + 8), *v17 != LocalMulticastSource) )
        {
          __fastfail(3u);
        }
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        ExFreePoolWithTag((PVOID)LocalMulticastSource, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    return IppMulticastTraceInfo(4LL, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  }
  return result;
}

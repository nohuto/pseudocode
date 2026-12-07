/*
 * XREFs of IppRemoveSourcesFromMulticastGroup
 * Callers:
 *     IppAddSourcesToMulticastGroup
 *     IppModifyMulticastGroupUnderLock
 * Callees:
 *     IppFindLocalMulticastSource
 *     IppMulticastTraceInfo
 */

void __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // edi
  unsigned int v11; // r15d
  const void *v13; // rdx
  _QWORD *LocalMulticastSource; // rax
  void *v15; // r8
  _QWORD *v16; // rcx
  void **v17; // rax

  v6 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  if ( a3 )
  {
    do
    {
      if ( a4 )
      {
        v13 = (const void *)(a4 + v6 * v11);
      }
      else
      {
        v13 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource((_QWORD *)(a1 + 104), v13, v11);
      v15 = LocalMulticastSource;
      if ( a2 )
      {
        --*((_DWORD *)LocalMulticastSource + 5);
      }
      else
      {
        --*((_DWORD *)LocalMulticastSource + 4);
      }
      if ( a6
        && !*((_DWORD *)LocalMulticastSource + 4)
        && !*((_DWORD *)LocalMulticastSource + 5)
        && !*((_DWORD *)LocalMulticastSource + 6)
        && !*((_BYTE *)LocalMulticastSource + 28) )
      {
        v16 = (_QWORD *)*LocalMulticastSource;
        if ( *(_QWORD **)(*LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v17 = (void **)LocalMulticastSource[1], *v17 != v15) )
        {
          __fastfail(3u);
        }
        *v17 = v16;
        v16[1] = v17;
        ExFreePoolWithTag(v15, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    IppMulticastTraceInfo(4, *(_DWORD **)(a1 + 8), **(_QWORD **)(a1 + 16), a3);
  }
}

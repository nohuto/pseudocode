/*
 * XREFs of NtfsExpandHashTable @ 0x1C015BCE4
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsInsertHashEntry @ 0x1C015BBB4 (NtfsInsertHashEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitHashSegment @ 0x1C015DF84 (NtfsInitHashSegment.c)
 */

void __fastcall NtfsExpandHashTable(unsigned int *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // edx
  _QWORD *v4; // r8
  _QWORD *v5; // r9
  _QWORD *v6; // rcx
  unsigned int v7; // edx
  int v8; // r10d
  unsigned int v9; // eax

  v2 = *a1;
  if ( v2 == 0x8000 )
  {
    a1[2] = 0;
  }
  else
  {
    v3 = a1[1];
    if ( v2 == v3 )
    {
      a1[2] = 0;
      *(_QWORD *)a1 = 2 * v2;
    }
    else
    {
      if ( (v3 & 0x3FF) == 0 )
      {
        NtfsInitHashSegment(a1, (v2 + v3) >> 10);
        v3 = a1[1];
        v2 = *a1;
      }
      v4 = (_QWORD *)(*(_QWORD *)&a1[2 * ((unsigned __int64)v3 >> 10) + 6] + 16LL * (v3 & 0x3FF));
      v5 = (_QWORD *)(*(_QWORD *)&a1[2 * ((unsigned __int64)(v2 + v3) >> 10) + 6] + 16 * ((v2 + v3) & 0x3FFLL));
      a1[1] = v3 + 1;
      while ( 1 )
      {
        v6 = (_QWORD *)*v4;
        if ( !*v4 )
          break;
        v7 = *a1;
        v8 = *((_DWORD *)v6 + 4);
        v9 = v8 & (*a1 - 1);
        if ( v9 < a1[1] )
          v9 = v8 & (2 * v7 - 1);
        if ( v9 >= v7 )
        {
          *v4 = *v6;
          *v6 = *v5;
          *v5 = v6;
        }
        else
        {
          v4 = (_QWORD *)*v4;
        }
      }
    }
  }
}

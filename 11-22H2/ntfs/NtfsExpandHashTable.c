/*
 * XREFs of NtfsExpandHashTable @ 0x1C016C238
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsInsertHashEntry @ 0x1C016C134 (NtfsInsertHashEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitHashSegment @ 0x1C016DC5C (NtfsInitHashSegment.c)
 */

unsigned __int64 __fastcall NtfsExpandHashTable(unsigned int *a1)
{
  unsigned __int64 result; // rax
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned __int64 *v5; // r8
  unsigned int v6; // edx
  unsigned __int64 *v7; // r10
  unsigned int v8; // r9d
  unsigned __int64 *v9; // rcx
  int v10; // r11d

  result = *a1;
  if ( (_DWORD)result == 0x8000 )
  {
    a1[2] = 0;
  }
  else
  {
    v3 = a1[1];
    if ( (_DWORD)result == v3 )
    {
      a1[2] = 0;
      result = (unsigned int)(2 * result);
      *(_QWORD *)a1 = (unsigned int)result;
    }
    else
    {
      if ( (v3 & 0x3FF) == 0 )
        NtfsInitHashSegment(a1, (v3 + (unsigned int)result) >> 10);
      v4 = a1[1];
      v5 = (unsigned __int64 *)(*(_QWORD *)&a1[2 * ((unsigned __int64)v4 >> 10) + 6] + 16LL * (v4 & 0x3FF));
      v6 = *a1;
      result = (unsigned __int64)(v4 + *a1) >> 10;
      v7 = (unsigned __int64 *)(*(_QWORD *)&a1[2 * result + 6] + 16 * ((v4 + *a1) & 0x3FFLL));
      v8 = v4 + 1;
      a1[1] = v4 + 1;
      while ( 1 )
      {
        v9 = (unsigned __int64 *)*v5;
        if ( !*v5 )
          break;
        v10 = *((_DWORD *)v9 + 4);
        result = v10 & (v6 - 1);
        if ( (unsigned int)result < v8 )
          result = v10 & (2 * v6 - 1);
        if ( (unsigned int)result < v6 )
        {
          v5 = (unsigned __int64 *)*v5;
        }
        else
        {
          *v5 = *v9;
          result = *v7;
          *v9 = *v7;
          *v7 = (unsigned __int64)v9;
          v6 = *a1;
          v8 = a1[1];
        }
      }
    }
  }
  return result;
}

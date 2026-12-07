/*
 * XREFs of NtfsUpdateLcbDuplicateInfo
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsSetEncryption
 *     NtfsUpdateAllInformation
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateLcbDuplicateInfo(__int64 a1, __int64 a2)
{
  char v3; // r10
  char v4; // r8
  char v5; // al
  _QWORD *i; // rdx
  _QWORD *v7; // r8

  if ( a2 )
  {
    v3 = 2;
    v4 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( v4 != 1 )
    {
      v5 = -1;
      if ( v4 == 2 )
      {
        v5 = 1;
      }
      v3 = v5;
    }
    *(_DWORD *)(a2 + 180) = 0;
    for ( i = *(_QWORD **)(a1 + 48); i != (_QWORD *)(a1 + 48); i = (_QWORD *)*i )
    {
      v7 = i - 7;
      if ( i - 7 != (_QWORD *)a2 )
      {
        if ( *(_BYTE *)(v7[24] + 65LL) == v3 )
        {
          *((_DWORD *)v7 + 45) = 0;
        }
        else
        {
          *((_DWORD *)v7 + 45) |= *(_DWORD *)(a1 + 184) | 0x10000000;
        }
      }
    }
  }
}

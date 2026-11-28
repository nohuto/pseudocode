/*
 * XREFs of ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1800CC54C
 * Callers:
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1802AC710 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall UtcJsonEtwReader::IsEmptyJsonObject(UtcJsonEtwReader *this, __int64 **a2)
{
  char v2; // cl
  __int64 v4; // r9
  __int64 *v5; // rax
  __int64 v6; // rdx
  unsigned int *v7; // r8
  __int64 v8; // r10
  unsigned int *v9; // r8
  __int64 v10; // r9

  v2 = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v4 = *((unsigned int *)a2 + 2);
    v5 = *a2;
    v6 = **a2;
    if ( *(_BYTE *)(v6 + 4 * v4 + 7) == 0xFF )
    {
      if ( !*((_DWORD *)v5 + 2) )
        return 1;
      v7 = (unsigned int *)(v6
                          + 4LL * (*((_DWORD *)a2 + 2) + ((2 * (*(_DWORD *)(v6 + 4 * v4 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v8 = *v7;
        v7 = (unsigned int *)(v6 + 4 * v8);
      }
      while ( *((_BYTE *)v7 + 7) == 0xFD );
      v9 = (unsigned int *)(v6 + 4LL * *(unsigned int *)(v6 + 4 * v4 + 8));
      do
      {
        v10 = *v9;
        v9 = (unsigned int *)(v6 + 4 * v10);
      }
      while ( *((_BYTE *)v9 + 7) == 0xFD );
      if ( (_DWORD)v8 == (_DWORD)v10 )
        return 1;
    }
  }
  return v2;
}

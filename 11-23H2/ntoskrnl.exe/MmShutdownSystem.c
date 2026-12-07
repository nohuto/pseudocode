/*
 * XREFs of MmShutdownSystem
 * Callers:
 *     PoBroadcastSystemState
 *     PopGracefulShutdown
 * Callees:
 *     MiShutdownSystem
 *     MmTrimAllSystemPagableMemory
 *     ObfDereferenceObject
 */

char __fastcall MmShutdownSystem(int a1)
{
  char *v2; // rbx
  __int64 v3; // rdi

  if ( !a1 )
  {
    return MiShutdownSystem();
  }
  if ( a1 == 1 )
  {
    if ( (unsigned int)dword_140C67F04 < 2 )
    {
      dword_140C67F04 = 2;
      if ( (PopShutdownCleanly & 2) != 0 )
      {
        MmTrimAllSystemPagableMemory(1);
        if ( Count )
        {
          v2 = (char *)&unk_140C6F7A0;
          v3 = Count;
          do
          {
            if ( (*(_WORD *)(*(_QWORD *)v2 + 204LL) & 0x840) == 0 )
            {
              ObfDereferenceObject(*(PVOID *)(*(_QWORD *)v2 + 56LL));
            }
            v2 += 8;
            --v3;
          }
          while ( v3 );
        }
      }
    }
  }
  else if ( (unsigned int)dword_140C67F04 < 3 )
  {
    dword_140C67F04 = 3;
  }
  return 1;
}

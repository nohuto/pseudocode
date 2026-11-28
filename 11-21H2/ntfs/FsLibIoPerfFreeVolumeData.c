/*
 * XREFs of FsLibIoPerfFreeVolumeData @ 0x1C015BEF0
 * Callers:
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     FsLibIoPerfInitializeVolumeData @ 0x1C015E460 (FsLibIoPerfInitializeVolumeData.c)
 * Callees:
 *     FsLibIoPerfFreeCountersData @ 0x1C015BFA0 (FsLibIoPerfFreeCountersData.c)
 */

void __fastcall FsLibIoPerfFreeVolumeData(__int64 a1)
{
  unsigned int i; // edi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *(_BYTE *)a1 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    _InterlockedDecrement(&dword_1C00A8EE8);
    for ( i = 0;
          i < (unsigned __int16)dword_1C00A8ED8;
          FsLibIoPerfFreeCountersData(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i++ << 6)) )
    {
      ;
    }
  }
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 8), 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 80), 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 88), 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
}

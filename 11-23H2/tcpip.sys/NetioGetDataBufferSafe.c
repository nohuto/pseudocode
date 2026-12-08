/*
 * XREFs of NetioGetDataBufferSafe
 * Callers:
 *     IppIpsPrepareNblForL2Forward
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferSafe(NET_BUFFER *a1)
{
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rdx

  CurrentMdl = a1->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  return &MappedSystemVa[a1->CurrentMdlOffset];
}

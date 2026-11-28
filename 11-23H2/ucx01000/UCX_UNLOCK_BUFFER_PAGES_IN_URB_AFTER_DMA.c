/*
 * XREFs of UCX_UNLOCK_BUFFER_PAGES_IN_URB_AFTER_DMA @ 0x1C0009ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UCX_UNLOCK_BUFFER_PAGES_IN_URB_AFTER_DMA(__int64 a1)
{
  if ( *(_WORD *)(a1 + 2) == 56 )
  {
LABEL_2:
    if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
    {
      MmUnlockPages(*(PMDL *)(a1 + 48));
      IoFreeMdl(*(PMDL *)(a1 + 48));
      *(_DWORD *)(a1 + 16) &= ~0x20000000u;
      *(_QWORD *)(a1 + 48) = 0LL;
    }
  }
  else
  {
    switch ( *(_WORD *)(a1 + 2) )
    {
      case '9':
      case ':':
        return;
      default:
        goto LABEL_2;
    }
  }
}

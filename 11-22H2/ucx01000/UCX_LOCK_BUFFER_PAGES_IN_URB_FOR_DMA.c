/*
 * XREFs of UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA @ 0x1C0006DB0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0006E30 (UCX_LockBufferPagesInUrbForDMA.c)
 */

char __fastcall UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA(__int64 a1)
{
  int v1; // eax
  int v3; // eax

  v1 = *(unsigned __int16 *)(a1 + 2);
  if ( v1 == 56 )
  {
LABEL_2:
    *(_DWORD *)(a1 + 16) &= ~0x20000000u;
    LOBYTE(v3) = KeGetCurrentIrql();
    if ( (unsigned __int8)v3 < 2u && !*(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 40) && *(_DWORD *)(a1 + 36) )
      LOBYTE(v3) = UCX_LockBufferPagesInUrbForDMA(a1);
  }
  else
  {
    v3 = v1 - 8;
    switch ( v3 )
    {
      case '1':
      case '2':
        return v3;
      default:
        goto LABEL_2;
    }
  }
  return v3;
}

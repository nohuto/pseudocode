/*
 * XREFs of IoFreeAdapterChannelV3Internal
 * Callers:
 *     HalpContinueProcessingWaitQueue
 *     IoFreeAdapterChannelV3
 * Callees:
 *     HalpFreeDmaChannels
 *     IoFreeMapRegistersV3
 */

void __fastcall IoFreeAdapterChannelV3Internal(__int64 a1)
{
  unsigned int v1; // r8d

  v1 = *(_DWORD *)(a1 + 248);
  if ( v1 )
  {
    IoFreeMapRegistersV3(a1, *(_QWORD *)(a1 + 240), v1);
    *(_DWORD *)(a1 + 248) = 0;
  }
  if ( !*(_BYTE *)(a1 + 441) )
  {
    if ( *(_DWORD *)(a1 + 392) )
    {
      HalpFreeDmaChannels(a1);
    }
  }
}

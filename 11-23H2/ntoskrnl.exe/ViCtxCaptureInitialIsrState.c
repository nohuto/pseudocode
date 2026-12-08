/*
 * XREFs of ViCtxCaptureInitialIsrState
 * Callers:
 *     ViCtxIsr
 *     ViCtxIsrMessageBased
 * Callees:
 *     RtlXSave
 */

volatile signed __int32 *__fastcall ViCtxCaptureInitialIsrState(__int64 a1)
{
  int v1; // edx
  volatile signed __int32 *v2; // rbx
  unsigned __int64 v3; // rdx

  _InterlockedAdd(&ViCtxInterrupts, 1u);
  v1 = 0;
  while ( 1 )
  {
    v2 = (volatile signed __int32 *)((char *)&ViCtxIsrStateBlocks
                                   + 80 * (((unsigned __int8)_InterlockedExchangeAdd(&ViCtxHintIndex, 1u) + 1) & 0xF));
    if ( !_InterlockedCompareExchange(v2, 1, 0) )
    {
      break;
    }
    if ( (unsigned int)++v1 >= 0x10 )
    {
      return 0LL;
    }
  }
  if ( v2 )
  {
    v3 = ViCtxXStateEnabledMask;
    *((_BYTE *)v2 + 8) = KeGetCurrentIrql();
    if ( ((v3 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || !*(_BYTE *)(a1 + 94)) && (v2[1] & 1) != 0 )
    {
      RtlXSave(*((_DWORD **)v2 + 4), v3);
      *((_DWORD *)v2 + 1) |= 2u;
    }
    _InterlockedAdd(&ViCtxInterruptsChecked, 1u);
  }
  return v2;
}

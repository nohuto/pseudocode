/*
 * XREFs of PoFxPowerControl
 * Callers:
 *     DifPoFxPowerControlWrapper
 * Callees:
 *     IoAcquireRemoveLockEx
 *     KeSetEvent
 *     PopPluginRequestPowerControl
 */

NTSTATUS PoFxPowerControl(
        POHANDLE Handle,
        LPCGUID PowerControlCode,
        PVOID InBuffer,
        SIZE_T InBufferSize,
        PVOID OutBuffer,
        SIZE_T OutBufferSize,
        PSIZE_T BytesReturned)
{
  NTSTATUS v11; // edi
  __int64 v12; // rcx

  v11 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Handle + 60), 0LL, &Src, 1u, 0x20u);
  if ( v11 >= 0 )
  {
    v11 = STATUS_NOT_SUPPORTED;
    v12 = *((_QWORD *)Handle + 7);
    if ( BytesReturned )
    {
      *BytesReturned = 0LL;
    }
    if ( *(_BYTE *)(v12 + 124) )
    {
      v11 = PopPluginRequestPowerControl(
              *(_QWORD *)(v12 + 32),
              (__int64)PowerControlCode,
              (__int64)InBuffer,
              InBufferSize,
              (__int64)OutBuffer,
              OutBufferSize,
              BytesReturned);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Handle + 61, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(Handle + 62), 0, 0);
    }
  }
  return v11;
}

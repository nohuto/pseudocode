/*
 * XREFs of MiDereferenceControlAreaProbe
 * Callers:
 *     MiPrivateFixup
 *     MiProbeUnlockPage
 *     MiSegmentDelete
 * Callees:
 *     MiDeleteControlArea
 *     MiQueueControlAreaDelete
 */

void __fastcall MiDereferenceControlAreaProbe(__int64 a1, int a2)
{
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    if ( a2 )
    {
      MiQueueControlAreaDelete(a1);
    }
    else
    {
      MiDeleteControlArea((_DWORD *)a1);
    }
  }
}

/*
 * XREFs of PfpEventHandleFullBuffer
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PfTFullEventListAdd
 */

LONG __fastcall PfpEventHandleFullBuffer(_SLIST_ENTRY *a1)
{
  LONG result; // eax

  result = (unsigned int)PfTFullEventListAdd(a1);
  if ( !Event.Header.SignalState )
  {
    result = LOWORD(stru_140C653E0.Alignment);
    if ( LOWORD(stru_140C653E0.Alignment) >= (((_DWORD)KeNumberProcessors_0 + 2) & 0x7FFFFFFFu) )
    {
      return KeSetEvent(&Event, 0, 0);
    }
  }
  return result;
}

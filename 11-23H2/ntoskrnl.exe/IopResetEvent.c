/*
 * XREFs of IopResetEvent
 * Callers:
 *     IopCloseFile
 * Callees:
 *     KeResetEvent
 */

LONG __fastcall IopResetEvent(struct _FILE_OBJECT *a1)
{
  LONG result; // eax

  if ( (a1->Flags & 0x4000000) == 0 )
  {
    return KeResetEvent(&a1->Event);
  }
  return result;
}

/*
 * XREFs of MiReclaimSystemVa
 * Callers:
 *     MiExtendDynamicBitMap
 *     MiObtainDynamicVa
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall MiReclaimSystemVa(int a1)
{
  LONG result; // eax

  if ( a1 || (unsigned __int64)qword_140C66DC8 <= 0x8000000 )
  {
    return KeSetEvent(&stru_140C67150, 0, 0);
  }
  return result;
}

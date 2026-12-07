/*
 * XREFs of sub_140708074
 * Callers:
 *     WbAllocateUserMemory
 * Callees:
 *     ExGenRandom
 *     WbAllocateSlots
 */

__int64 __fastcall sub_140708074(__int64 a1, int a2, __int64 *a3)
{
  __int64 Slots; // rax
  unsigned int v6; // ebp
  unsigned int v7; // r14d

  Slots = 0LL;
  if ( a2 )
  {
    v6 = (unsigned int)(a2 + 63) >> 6;
    v7 = (ExGenRandom(1) & 0x7FFFFFFFuLL) % (1023 - v6 + 1);
    Slots = WbAllocateSlots(a1, v7, 1023 - v6, v6);
    if ( !Slots )
    {
      Slots = WbAllocateSlots(a1, 0, v7, v6);
    }
  }
  if ( a3 )
  {
    *a3 = Slots;
  }
  return 0LL;
}

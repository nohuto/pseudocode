/*
 * XREFs of sub_1800F04C8 @ 0x1800F04C8
 * Callers:
 *     sub_1800EAAD4 @ 0x1800EAAD4 (sub_1800EAAD4.c)
 *     sub_1800EB454 @ 0x1800EB454 (sub_1800EB454.c)
 * Callees:
 *     sub_1800EAB08 @ 0x1800EAB08 (sub_1800EAB08.c)
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

__int64 __fastcall sub_1800F04C8(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        sub_1800EAB08((__int64)(v4 + 2));
        result = j_AppXFreeMemory_0((PVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}

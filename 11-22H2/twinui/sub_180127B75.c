/*
 * XREFs of sub_180127B75 @ 0x180127B75
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180127B75(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        LPCRITICAL_SECTION lpCriticalSection,
        int a10)
{
  if ( a10 >= 0 )
    LeaveCriticalSection(lpCriticalSection);
  JUMPOUT(0x180047399LL);
}

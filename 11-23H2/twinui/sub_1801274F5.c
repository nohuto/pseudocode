/*
 * XREFs of sub_1801274F5 @ 0x1801274F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1801274F5(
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
  JUMPOUT(0x180047379LL);
}

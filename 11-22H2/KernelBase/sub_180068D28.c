/*
 * XREFs of sub_180068D28 @ 0x180068D28
 * Callers:
 *     GetModuleHandleExA @ 0x180068C90 (GetModuleHandleExA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall sub_180068D28(int a1, __int64 a2, PVOID *a3)
{
  __int64 result; // rax
  NTSTATUS v4; // ecx

  if ( a3 )
    *a3 = 0LL;
  if ( (a1 & 0xFFFFFFF8) != 0 || (a1 & 3) == 3 || !a2 && (a1 & 4) != 0 )
  {
    v4 = -1073741585;
LABEL_10:
    sub_18002BF60(v4);
    return 1LL;
  }
  if ( !a3 )
  {
    v4 = -1073741584;
    goto LABEL_10;
  }
  if ( a2 )
    return 3LL;
  result = 2LL;
  *a3 = NtCurrentPeb()->ImageBaseAddress;
  return result;
}

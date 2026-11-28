/*
 * XREFs of sub_18003BC50 @ 0x18003BC50
 * Callers:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 */

bool __fastcall sub_18003BC50(__int64 a1)
{
  if ( a1 )
    return WaitForSingleObjectEx(*(HANDLE *)(a1 + 48), 0xFA0u, 0) == 0;
  RtlSetLastWin32Error(0x57u);
  return 0;
}

/*
 * XREFs of sub_18013F510 @ 0x18013F510
 * Callers:
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 *     sub_180140E64 @ 0x180140E64 (sub_180140E64.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 *     sub_1800836E0 @ 0x1800836E0 (sub_1800836E0.c)
 */

__int64 __fastcall sub_18013F510(const WCHAR *a1, void *a2, int a3)
{
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)sub_18005D084(&Handle, 0x2001Fu) )
    return 0LL;
  v7 = sub_1800836E0(Handle, a1, a2, 2 * a3);
  NtClose(Handle);
  if ( v7 < 0 )
  {
    RtlSetLastWin32Error(0xCu);
    return 0LL;
  }
  return 1LL;
}

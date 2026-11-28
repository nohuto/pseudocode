/*
 * XREFs of GetProcessIdOfThread @ 0x180087F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall GetProcessIdOfThread(HANDLE Thread)
{
  int InformationThread; // eax
  _BYTE ThreadInformation[16]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v4; // [rsp+40h] [rbp-28h]

  InformationThread = NtQueryInformationThread(Thread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread >= 0 )
    return v4;
  sub_18002BF60(InformationThread);
  return 0;
}

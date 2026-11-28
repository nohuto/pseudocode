/*
 * XREFs of CopySid @ 0x18001BF50
 * Callers:
 *     sub_18001BE28 @ 0x18001BE28 (sub_18001BE28.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall CopySid(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  NTSTATUS v3; // eax

  v3 = RtlCopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60((unsigned int)v3);
  return 0;
}

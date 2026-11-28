/*
 * XREFs of IpRssActivityUpdatePrimaryInterface @ 0x1C0088330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall IpRssActivityUpdatePrimaryInterface(unsigned int a1, int a2)
{
  PVOID result; // rax

  result = IpRssActivityBlocks;
  *((_DWORD *)IpRssActivityBlocks + 272 * a1) = a2;
  return result;
}

/*
 * XREFs of sub_1800B8B30 @ 0x1800B8B30
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800A8F40 @ 0x1800A8F40 (sub_1800A8F40.c)
 * Callees:
 *     sub_1800B8914 @ 0x1800B8914 (sub_1800B8914.c)
 *     sub_1800B8AAC @ 0x1800B8AAC (sub_1800B8AAC.c)
 */

char __fastcall sub_1800B8B30(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  sub_1800B8914(a1, &v6);
  v2 = v6 & 1;
  sub_1800B8AAC(a1, v6 & 1, v3, v4);
  return v2;
}

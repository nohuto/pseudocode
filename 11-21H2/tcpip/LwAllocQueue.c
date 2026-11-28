/*
 * XREFs of LwAllocQueue @ 0x1C0151BF4
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C0198360 (IPSecInitializePacketBatchQueue.c)
 *     IPSecInitializePacketQueue @ 0x1C01984CC (IPSecInitializePacketQueue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LwAllocQueue(__int64 *a1)
{
  __int64 Pool2; // rax
  unsigned int v3; // ecx

  Pool2 = ExAllocatePool2(64LL, 136LL, 1767338316LL);
  v3 = -1073741670;
  *a1 = Pool2;
  if ( Pool2 )
    return 0;
  return v3;
}

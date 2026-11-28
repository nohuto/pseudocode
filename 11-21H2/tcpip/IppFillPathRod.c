/*
 * XREFs of IppFillPathRod @ 0x1C01753EC
 * Callers:
 *     Ipv4GetAllPathParameters @ 0x1C01A2460 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C01A9CF0 (Ipv6GetAllPathParameters.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppFillPathRodUnderLock @ 0x1C0175460 (IppFillPathRodUnderLock.c)
 */

void __fastcall IppFillPathRod(size_t Size, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebp
  __int64 v4; // rbx
  KIRQL v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  v2 = *a2;
  v6 = 0;
  v5 = 0;
  v3 = Size;
  v4 = **(_QWORD **)(v2 + 8);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v4 + 768), &v6, &v5);
  IppFillPathRodUnderLock(v3);
  RtlReleaseScalableReadLock(v4 + 768, v6, v5);
}

/*
 * XREFs of sub_18013B874 @ 0x18013B874
 * Callers:
 *     sub_18013B8D8 @ 0x18013B8D8 (sub_18013B8D8.c)
 *     BuildIoRingCancelRequest @ 0x18013C690 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x18013C7A0 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterFileHandles @ 0x18013CB80 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18013B874(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rax
  unsigned int v4; // r10d
  void *v6; // rcx

  v2 = *(_DWORD **)(a1 + 40);
  *a2 = 0LL;
  v4 = *(_DWORD *)(a1 + 96);
  if ( v4 + 1 - *v2 > *(_DWORD *)(a1 + 20) )
    return 2152071170LL;
  v6 = (void *)(*(_QWORD *)(a1 + 40) + 16LL + ((unsigned __int64)(v4 & *(_DWORD *)(a1 + 24)) << 6));
  *(_DWORD *)(a1 + 96) = v4 + 1;
  *a2 = v6;
  memset(v6, 0, 0x40uLL);
  return 0LL;
}

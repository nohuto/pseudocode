/*
 * XREFs of sub_18013BE90 @ 0x18013BE90
 * Callers:
 *     BuildIoRingCancelRequest @ 0x18013C690 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x18013C7A0 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterBuffers @ 0x18013CAA0 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x18013CB80 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 *     IsIoRingOpSupported @ 0x18013D020 (IsIoRingOpSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18013BE90(__int64 a1, unsigned int a2)
{
  bool v3; // cf
  bool v4; // zf

  if ( *(_DWORD *)(a1 + 8) == 1 || *(_DWORD *)(a1 + 8) == 2 )
  {
    v3 = a2 < 4;
    v4 = a2 == 4;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 8) != 300 )
      return 0;
    v3 = a2 < 6;
    v4 = a2 == 6;
  }
  return v3 || v4;
}

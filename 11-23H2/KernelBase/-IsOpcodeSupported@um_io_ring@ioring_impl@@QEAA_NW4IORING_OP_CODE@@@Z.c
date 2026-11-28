/*
 * XREFs of ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180134780
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180134F80 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180135090 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x1801351F0 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterBuffers @ 0x180135390 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x180135470 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x180135560 (BuildIoRingWriteFile.c)
 *     IsIoRingOpSupported @ 0x180135910 (IsIoRingOpSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall ioring_impl::um_io_ring::IsOpcodeSupported(__int64 a1, unsigned int a2)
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

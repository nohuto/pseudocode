/*
 * XREFs of ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125148
 * Callers:
 *     BuildIoRingReadFile @ 0x180102EE0 (BuildIoRingReadFile.c)
 *     BuildIoRingCancelRequest @ 0x180132C50 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180132D20 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x180132E50 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingRegisterBuffers @ 0x180132F70 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x180133020 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x1801330F0 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x180133250 (BuildIoRingWriteFileGather.c)
 *     IsIoRingOpSupported @ 0x180133540 (IsIoRingOpSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall ioring_impl::um_io_ring::IsOpcodeSupported(__int64 a1, unsigned int a2)
{
  bool v3; // cf
  bool v4; // zf

  switch ( *(_DWORD *)(a1 + 8) )
  {
    case 1:
    case 2:
      v3 = a2 < 4;
      v4 = a2 == 4;
      break;
    case 0x12C:
      v3 = a2 < 6;
      v4 = a2 == 6;
      break;
    case 0x190:
      v3 = a2 < 8;
      v4 = a2 == 8;
      break;
    default:
      return 0;
  }
  return v3 || v4;
}

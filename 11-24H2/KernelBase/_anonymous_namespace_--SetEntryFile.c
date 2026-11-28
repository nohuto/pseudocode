/*
 * XREFs of _anonymous_namespace_::SetEntryFile @ 0x180110728
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180132C50 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180132D20 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x180132E50 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingWriteFile @ 0x1801330F0 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x180133250 (BuildIoRingWriteFileGather.c)
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::SetEntryFile(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a1 )
  {
    if ( *a1 == 1 )
    {
      *a2 = a1[2];
      *a3 |= 1u;
    }
    else
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
    }
  }
  else
  {
    *(_QWORD *)a2 = *((_QWORD *)a1 + 1);
    *a3 &= ~1u;
  }
}

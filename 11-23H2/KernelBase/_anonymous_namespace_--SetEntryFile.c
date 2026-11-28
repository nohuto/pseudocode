/*
 * XREFs of _anonymous_namespace_::SetEntryFile @ 0x180134EE0
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180134F80 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180135090 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x1801351F0 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x180135560 (BuildIoRingWriteFile.c)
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

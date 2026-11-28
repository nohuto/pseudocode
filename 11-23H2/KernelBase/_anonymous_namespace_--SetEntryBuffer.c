/*
 * XREFs of _anonymous_namespace_::SetEntryBuffer @ 0x180134EAC
 * Callers:
 *     BuildIoRingReadFile @ 0x1801351F0 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x180135560 (BuildIoRingWriteFile.c)
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::SetEntryBuffer(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      *a2 = *(_QWORD *)(a1 + 8);
      *a3 |= 2u;
    }
    else
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
    }
  }
  else
  {
    *a2 = *(_QWORD *)(a1 + 8);
    *a3 &= ~2u;
  }
}

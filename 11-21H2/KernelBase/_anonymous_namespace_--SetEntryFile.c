/*
 * XREFs of _anonymous_namespace_::SetEntryFile @ 0x1801027E4
 * Callers:
 *     BuildIoRingCancelRequest @ 0x1801028F0 (BuildIoRingCancelRequest.c)
 *     BuildIoRingReadFile @ 0x1801029E0 (BuildIoRingReadFile.c)
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::SetEntryFile(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v3; // rax

  if ( *a2 )
  {
    if ( *a2 == 1 )
    {
      v2 = a2[2];
      *(_DWORD *)(a1 + 4) |= 1u;
      *(_DWORD *)(a1 + 8) = v2;
    }
    else
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
    }
  }
  else
  {
    v3 = *((_QWORD *)a2 + 1);
    *(_DWORD *)(a1 + 4) &= ~1u;
    *(_QWORD *)(a1 + 8) = v3;
  }
}

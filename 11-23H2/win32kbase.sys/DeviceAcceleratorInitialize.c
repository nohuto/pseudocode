/*
 * XREFs of ?DeviceAcceleratorInitialize@@YAJXZ
 * Callers:
 *     InputInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall DeviceAcceleratorInitialize(__int64 a1)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  unsigned int v3; // esi
  __int64 v4; // rax

  v1 = 0;
  for ( i = SGDGetUserSessionState(a1) + 16008; ; i += 24LL )
  {
    v3 = 10;
    if ( qword_1C028EBB0 && (int)qword_1C028EBB0() >= 0 )
    {
      if ( qword_1C028EBB8 )
      {
        v3 = qword_1C028EBB8(v1);
      }
      else
      {
        v3 = 0;
      }
    }
    if ( *(_DWORD *)(i + 8) != v1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 34);
    }
    if ( *(_QWORD *)i )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 35);
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD))(i - 8))(v3);
    *(_QWORD *)i = v4;
    if ( !v4 )
    {
      break;
    }
    if ( ++v1 >= 2 )
    {
      return 0LL;
    }
  }
  return 3221225473LL;
}

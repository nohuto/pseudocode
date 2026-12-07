/*
 * XREFs of ?_BeginKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXI@Z
 * Callers:
 *     DeferSysPeekMsg
 * Callees:
 *     ?_UploadTelemetryData@KeyboardInputTelemetry@@AEAAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall KeyboardInputTelemetry::_BeginKeyboardEventProcessingByInputService(
        KeyboardInputTelemetry *this,
        int a2)
{
  int v2; // eax
  __int64 v5; // rax
  int v6; // ecx

  v2 = *((_DWORD *)this + 47);
  if ( v2 != a2 )
  {
    if ( v2 )
    {
      KeyboardInputTelemetry::_UploadTelemetryData(this);
      *((_DWORD *)this + 2) = 0;
    }
    *((_DWORD *)this + 47) = a2;
    if ( gptiForeground )
    {
      v5 = *((_QWORD *)gptiForeground + 54);
      if ( v5 )
      {
        v6 = *(_DWORD *)(v5 + 56);
        if ( *((_DWORD *)this + 46) != v6 )
        {
          *((_DWORD *)this + 46) = v6;
          RtlStringCchCopyW(
            (unsigned __int16 *)this + 12,
            0x10uLL,
            (size_t *)(*((_QWORD *)gptiForeground + 54) + 1008LL));
        }
      }
    }
  }
}

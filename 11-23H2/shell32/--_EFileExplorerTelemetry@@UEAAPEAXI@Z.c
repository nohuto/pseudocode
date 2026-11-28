/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800FE300
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_0ca99fd8aeb53e91e15a05469392764c_@@CA@XZ @ 0x1803B02A0 (-_lambda_invoker_cdecl_@_lambda_0ca99fd8aeb53e91e15a05469392764c_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CA@XZ @ 0x1806151A0 (-_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800D5C04 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

FileExplorerTelemetry *__fastcall FileExplorerTelemetry::`vector deleting destructor'(
        FileExplorerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

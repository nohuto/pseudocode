/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x18068FE60
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1802B2F68 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180657350 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?IsBackgroundExtensionContract@@YA_NPEBG@Z @ 0x18068E540 (-IsBackgroundExtensionContract@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  const WCHAR *StringRawBuffer; // rsi
  int v6; // ebp
  unsigned int i; // ebx
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  if ( !a3 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = SplitActionAndServiceId(a2, &string, 0LL);
  if ( v6 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  for ( i = 0; i < 0x2D; ++i )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, (&off_180711440)[2 * i], -1, 0) == 2 )
    {
      *(_DWORD *)a3 = *((_DWORD *)&off_180711440 + 4 * i + 2);
      goto LABEL_12;
    }
  }
  if ( !IsBackgroundExtensionContract(StringRawBuffer) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_12:
  WindowsDeleteString(string);
  return (unsigned int)v6;
}

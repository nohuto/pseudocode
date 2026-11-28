/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x180401B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801E7DE8 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803E9AB0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?IsBackgroundExtensionContract@@YA_NPEBG@Z @ 0x180400A34 (-IsBackgroundExtensionContract@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  WCHAR *StringRawBuffer; // rsi
  HSTRING *v6; // r8
  int v7; // ebp
  unsigned int i; // ebx
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  if ( !a3 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  *(_DWORD *)a3 = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = SplitActionAndServiceId(a2, &string, v6);
  if ( v7 >= 0 )
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  for ( i = 0; i < 0x2D; ++i )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)(&off_180481E80)[2 * i], -1, 0) == 2 )
    {
      *(_DWORD *)a3 = *((_DWORD *)&off_180481E80 + 4 * i + 2);
      goto LABEL_12;
    }
  }
  if ( !IsBackgroundExtensionContract((wchar_t *)StringRawBuffer) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_12:
  WindowsDeleteString(string);
  return (unsigned int)v7;
}

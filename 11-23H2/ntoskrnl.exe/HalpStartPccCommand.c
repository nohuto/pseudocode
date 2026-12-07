/*
 * XREFs of HalpStartPccCommand
 * Callers:
 *     HalpSendPccCommand
 * Callees:
 *     _guard_dispatch_icall
 *     HalpAcquirePccInterface
 *     HalpUpdateCoolingPacket
 *     memset
 *     RtlInitUnicodeString
 */

__int64 HalpStartPccCommand()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-98h] BYREF
  _DWORD v2[34]; // [rsp+30h] [rbp-88h] BYREF

  DestinationString = 0LL;
  memset(v2, 0, 0x80uLL);
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\ACPI_ROOT_OBJECT");
  if ( !HalpUpdateCoolingPacket(0LL) )
  {
    if ( (int)HalpAcquirePccInterface(*(_BYTE *)(HalpAcpiMpst + 36), &DestinationString, v2) < 0 )
    {
      return 3221225488LL;
    }
    HalpUpdateCoolingPacket((__int64)v2);
  }
  if ( qword_140C60160 )
  {
    return (*((__int64 (__fastcall **)(_QWORD))&xmmword_140C60130 + 1))(*((_QWORD *)&xmmword_140C60110 + 1));
  }
  return 3221225488LL;
}

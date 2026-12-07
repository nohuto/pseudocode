/*
 * XREFs of AcpiDiagTracePccPlatformInterrupt
 * Callers:
 *     ACPIPccProcessSci
 * Callees:
 *     __security_check_cookie
 */

void __fastcall AcpiDiagTracePccPlatformInterrupt(int a1)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF
  int v2; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1;
  if ( AcpiDiagHandle )
  {
    if ( EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_PLATFORM_INTERRUPT) )
    {
      UserData.Reserved = 0;
      UserData.Ptr = (unsigned __int64)&v2;
      UserData.Size = 4;
      EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_PLATFORM_INTERRUPT, 0LL, 1u, &UserData);
    }
  }
}

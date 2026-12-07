/*
 * XREFs of PciGetAcpiTable
 * Callers:
 *     DriverEntry
 * Callees:
 *     memmove
 */

PVOID __fastcall PciGetAcpiTable(int a1)
{
  PVOID v2; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  ULONG v6; // eax
  PVOID v7; // rax
  ULONG SystemInformationLength; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  SystemInformationLength = 16;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'BicP');
  v4 = Pool2;
  if ( Pool2 )
  {
    Pool2[3] = 0;
    *Pool2 = 1094930505;
    Pool2[1] = 1;
    Pool2[2] = a1;
    if ( ZwQuerySystemInformation(
           SystemFirmwareTableInformation,
           Pool2,
           SystemInformationLength,
           &SystemInformationLength) == STATUS_BUFFER_TOO_SMALL )
    {
      ExFreePoolWithTag(v4, 'BicP');
      v4 = ExAllocatePool2(POOL_FLAG_PAGED, SystemInformationLength, 'BicP');
      if ( !v4 )
      {
        return v2;
      }
      v6 = SystemInformationLength - 16;
      *v4 = 1094930505;
      v4[3] = v6;
      v4[1] = 1;
      v4[2] = a1;
      if ( ZwQuerySystemInformation(
             SystemFirmwareTableInformation,
             v4,
             SystemInformationLength,
             &SystemInformationLength) >= 0 )
      {
        v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v4[3], 'BicP');
        v2 = v7;
        if ( v7 )
        {
          memmove(v7, v4 + 4, (unsigned int)v4[3]);
        }
      }
    }
    ExFreePoolWithTag(v4, 'BicP');
  }
  return v2;
}

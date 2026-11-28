/*
 * XREFs of PciGetAcpiTable @ 0x1C0082EEC
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C000E280 (memmove.c)
 */

void *__fastcall PciGetAcpiTable(int a1)
{
  void *v2; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  ULONG v6; // eax
  void *v7; // rax
  ULONG SystemInformationLength; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  SystemInformationLength = 16;
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1114202960LL);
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
           &SystemInformationLength) == -1073741789 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      v4 = (_DWORD *)ExAllocatePool2(256LL, SystemInformationLength, 1114202960LL);
      if ( !v4 )
        return v2;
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
        v7 = (void *)ExAllocatePool2(64LL, (unsigned int)v4[3], 1114202960LL);
        v2 = v7;
        if ( v7 )
          memmove(v7, v4 + 4, (unsigned int)v4[3]);
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v2;
}

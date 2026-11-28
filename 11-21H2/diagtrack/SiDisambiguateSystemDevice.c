/*
 * XREFs of SiDisambiguateSystemDevice @ 0x180305334
 * Callers:
 *     SiGetEfiSystemDevice @ 0x180305414 (SiGetEfiSystemDevice.c)
 * Callees:
 *     SiGetDeviceNumberInformation @ 0x180304664 (SiGetDeviceNumberInformation.c)
 *     SiGetRegistryValue @ 0x180304AC8 (SiGetRegistryValue.c)
 */

__int64 __fastcall SiDisambiguateSystemDevice(_DWORD *a1, _DWORD *a2, __int64 a3, ULONG a4)
{
  int RegistryValue; // ebx
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  P[0] = 0LL;
  RegistryValue = SiGetRegistryValue(
                    (__int64)a1,
                    (const WCHAR *)L"SystemPartition",
                    (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Syspart",
                    a4,
                    P,
                    &v9);
  if ( RegistryValue >= 0 )
  {
    if ( v9 >= 4 )
    {
      RegistryValue = SiGetDeviceNumberInformation((const WCHAR *)P[0], &v9, &v10);
      if ( RegistryValue >= 0 )
      {
        *a1 = v9;
        *a2 = v10;
      }
    }
    else
    {
      RegistryValue = -1073741823;
    }
  }
  if ( P[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  return (unsigned int)RegistryValue;
}

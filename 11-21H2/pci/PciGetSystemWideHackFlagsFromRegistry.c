/*
 * XREFs of PciGetSystemWideHackFlagsFromRegistry @ 0x1C007B7DC
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1C007B6E4 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciOpenKey @ 0x1C004DF40 (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C004E1A0 (PciGetRegistryValue.c)
 */

__int64 PciGetSystemWideHackFlagsFromRegistry()
{
  ULONG ActiveProcessorCount; // ebx
  int *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  __int64 v6; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v7[8]; // [rsp+50h] [rbp-30h] BYREF
  bool v8; // [rsp+70h] [rbp-10h]

  P = 0LL;
  LODWORD(v3) = 0;
  Handle = 0LL;
  if ( !PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v6) )
    return 3221225473LL;
  if ( (int)PciGetRegistryValue(L"HackFlags", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 )
      PciSystemWideHackFlags |= *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  PciSystemWideHackFlags &= ~0x400000u;
  if ( (int)PciGetRegistryValue(L"AsyncStartOverride", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 && *(_DWORD *)P )
      PciSystemWideHackFlags &= ~0x400000u;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)PciGetRegistryValue(L"WHEARecordCount", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    v2 = (int *)P;
    if ( (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P <= ActiveProcessorCount )
      {
        if ( !*(_DWORD *)P )
          *(_DWORD *)P = 1;
      }
      else
      {
        *(_DWORD *)P = ActiveProcessorCount;
      }
      PciWHEARecordPreallocationCount = *v2;
    }
    ExFreePoolWithTag(v2, 0x42696350u);
    P = 0LL;
  }
  LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) = 1;
  if ( (int)PciGetRegistryValue(L"eDpcDisabled", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0
    && P
    && (_DWORD)v3 == 4 )
  {
    if ( *(_DWORD *)P )
      LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) = 0;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  v7[3] = 0;
  v7[0] = 1733060695;
  v8 = LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) != 0;
  v7[1] = 1;
  v7[2] = 33;
  v7[5] = -2147483599;
  v7[4] = 541672272;
  v7[6] = 2;
  v7[7] = 1;
  WheaLogInternalEvent(v7);
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}

/*
 * XREFs of EEL_GetProcessInfo @ 0x1C02B2A60
 * Callers:
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02B16B4 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02B1D08 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02B2398 (EdpEnforcementLog_FileRequiresEncryption.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     SrpGetEnterpriseContextToken @ 0x1C006FF80 (SrpGetEnterpriseContextToken.c)
 *     EEL_GetProcessName @ 0x1C02B2BC0 (EEL_GetProcessName.c)
 *     EEL_GetUserSidStringForToken @ 0x1C02B2C28 (EEL_GetUserSidStringForToken.c)
 */

_QWORD *__fastcall EEL_GetProcessInfo(_QWORD *a1)
{
  void *Pool2; // rax
  ULONG ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+28h] BYREF
  HANDLE v6; // [rsp+60h] [rbp+30h] BYREF

  memset(a1, 0, 0x48uLL);
  Handle = 0LL;
  ZwOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, 0x200u, &Handle);
  if ( Handle )
  {
    SrpGetEnterpriseContextToken((__int64)Handle, a1 + 4);
    EEL_GetUserSidStringForToken(Handle, a1 + 7);
    ZwClose(Handle);
  }
  v6 = 0LL;
  ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &v6);
  if ( v6 )
  {
    SrpGetEnterpriseContextToken((__int64)v6, a1 + 3);
    EEL_GetUserSidStringForToken(v6, a1 + 5);
    ZwClose(v6);
  }
  ReturnLength = 0;
  if ( ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, 0LL, 0, &ReturnLength) == -1073741820
    && ReturnLength > 0x10 )
  {
    Pool2 = (void *)ExAllocatePool2(256LL, ReturnLength, 1701864517LL);
    *a1 = Pool2;
    if ( Pool2 )
    {
      ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, Pool2, ReturnLength, 0LL);
      EEL_GetProcessName(*a1, a1 + 1);
    }
  }
  return a1;
}

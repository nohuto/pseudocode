/*
 * XREFs of InternetTime_DoesTimeComeFromDC @ 0x18027888C
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1801384F0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 InternetTime_DoesTimeComeFromDC()
{
  unsigned int v0; // edi
  BOOL BoolValueFromHKCUHKLM; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  PDOMAIN_CONTROLLER_INFOW DomainControllerInfo; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Buffer; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  Buffer = 0LL;
  v3 = 0;
  if ( !NetGetJoinInformation(0LL, (LPWSTR *)&Buffer, (PNETSETUP_JOIN_STATUS)&v3) )
  {
    if ( v3 == 3 )
    {
      DomainControllerInfo = 0LL;
      if ( !DsGetDcNameW(0LL, 0LL, 0LL, 0LL, 0x800u, &DomainControllerInfo) )
      {
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\DateTime",
                                  L"TestSimulateNoDC");
        NetApiBufferFree(DomainControllerInfo);
        LOBYTE(v0) = !BoolValueFromHKCUHKLM;
      }
    }
    if ( Buffer )
      NetApiBufferFree(Buffer);
  }
  return v0;
}

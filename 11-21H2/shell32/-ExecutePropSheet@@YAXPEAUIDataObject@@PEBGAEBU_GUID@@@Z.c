/*
 * XREFs of ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1803235F0
 * Callers:
 *     _lambda_5235b35bc787eead69e25b2a011629d2_::operator() @ 0x180323350 (_lambda_5235b35bc787eead69e25b2a011629d2_--operator().c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 */

void __fastcall ExecutePropSheet(IDataObject *pdtobj, LPCWSTR pStartPage, CLSID *pclsidDefault)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG_PTR Cookie; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+48h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)pdtobj,
      &ShellTask_PropSheet_PropSheetThread_Start,
      (__int64)pclsidDefault,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  Cookie = 0LL;
  ActivateActCtx(0LL, &Cookie);
  SHOpenPropSheetW(0LL, 0LL, 0, pclsidDefault, pdtobj, 0LL, pStartPage);
  DeactivateActCtx(0, Cookie);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_PropSheet_PropSheetThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
}

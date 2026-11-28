/*
 * XREFs of ?Activate@CLicensingPage@@SAJXZ @ 0x180094ED8
 * Callers:
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D960 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180095BB8 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802108CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CLicensingPage::Activate(void)
{
  ULONGLONG TickCount64; // rbx
  HRESULT CurrentSKUId; // edi
  ULONGLONG v2; // rax
  ULONGLONG v3; // rbp
  int v4; // ebx
  int v5; // esi
  int v6; // esi
  DWORD v7; // ecx
  HSLC phSLC; // [rsp+40h] [rbp-38h] BYREF
  SLID pProductSkuId; // [rsp+48h] [rbp-30h] BYREF

  phSLC = 0LL;
  TickCount64 = GetTickCount64();
  CurrentSKUId = SLOpen(&phSLC);
  if ( CurrentSKUId < 0 || (CurrentSKUId = CLicensingMappings::GetCurrentSKUId(&pProductSkuId), CurrentSKUId < 0) )
    CProviderUtils::LogError(CurrentSKUId, 0x1C31u);
  else
    SLActivateProduct(phSLC, &pProductSkuId, 0, 0LL, 0LL, 0LL, 0);
  v2 = GetTickCount64();
  v3 = v2 - TickCount64;
  v4 = -2147024362;
  if ( v3 > v2 )
  {
    v5 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 < 0 )
    goto LABEL_17;
  if ( v3 == (unsigned int)v3 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v6 = 0;
  }
  else
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_17;
  if ( (unsigned int)v3 <= 0x3E8 || (_DWORD)v3 == 0 )
    v4 = 0;
  else
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  v7 = 1000 - v3;
  if ( v4 < 0 )
LABEL_17:
    v7 = 1000;
  Sleep(v7);
  if ( phSLC )
    SLClose(phSLC);
  return (unsigned int)CurrentSKUId;
}

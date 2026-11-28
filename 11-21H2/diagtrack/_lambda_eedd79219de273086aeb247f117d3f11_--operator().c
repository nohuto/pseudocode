/*
 * XREFs of _lambda_eedd79219de273086aeb247f117d3f11_::operator() @ 0x1801B2600
 * Callers:
 *     wistd::__function::__func__lambda_eedd79219de273086aeb247f117d3f11__void___cdecl(void)_::operator() @ 0x1801B2770 (wistd--__function--__func__lambda_eedd79219de273086aeb247f117d3f11__void___cdecl(void)_--operato.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800041C4 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetNightsWatchState@SystemStateManager@Diagnostics@Microsoft@@CA?AVNightsWatchState@23@XZ @ 0x1801B37F8 (-GetNightsWatchState@SystemStateManager@Diagnostics@Microsoft@@CA-AVNightsWatchState@23@XZ.c)
 */

char __fastcall lambda_eedd79219de273086aeb247f117d3f11_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  _BYTE *NightsWatchState; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+50h] [rbp+18h] BYREF

  v1 = *a1;
  NightsWatchState = (_BYTE *)Microsoft::Diagnostics::SystemStateManager::GetNightsWatchState(&v10);
  *(_BYTE *)(v1 + 448) = *NightsWatchState;
  if ( (unsigned int)dword_1803FB270 > 4 )
  {
    LOBYTE(NightsWatchState) = tlgKeywordOn((__int64)&dword_1803FB270, 1024LL);
    if ( (_BYTE)NightsWatchState )
    {
      v8 = *(_BYTE *)(*a1 + 448);
      v9 = v5;
      LOBYTE(NightsWatchState) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                                   v4,
                                   byte_18039D1E1,
                                   v5,
                                   v6,
                                   (__int64)&v9,
                                   (__int64)&v8);
    }
  }
  return (char)NightsWatchState;
}

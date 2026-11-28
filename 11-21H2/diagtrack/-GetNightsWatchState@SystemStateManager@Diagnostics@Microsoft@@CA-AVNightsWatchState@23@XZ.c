/*
 * XREFs of ?GetNightsWatchState@SystemStateManager@Diagnostics@Microsoft@@CA?AVNightsWatchState@23@XZ @ 0x1801B37F8
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801B1A10 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     _lambda_eedd79219de273086aeb247f117d3f11_::operator() @ 0x1801B2600 (_lambda_eedd79219de273086aeb247f117d3f11_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

char *__fastcall Microsoft::Diagnostics::SystemStateManager::GetNightsWatchState(char *a1)
{
  int v2; // eax
  char v3; // cl
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  *a1 = 0;
  v8 = 0;
  v11 = 1;
  v2 = NtQuerySecurityPolicy(&unk_18033FE20, &unk_18033FE30, &unk_18033FE10, &v10, &v8, &v11);
  if ( v2 )
  {
    v3 = 3;
    if ( v2 == -1073741275 )
      goto LABEL_6;
LABEL_5:
    v3 = 4;
    goto LABEL_6;
  }
  if ( v10 )
    goto LABEL_5;
  v3 = 2 - (v8 != 0);
LABEL_6:
  *a1 = v3;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
  {
    v9 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_18039CE87,
      v5,
      v6,
      (__int64)&v9);
  }
  return a1;
}

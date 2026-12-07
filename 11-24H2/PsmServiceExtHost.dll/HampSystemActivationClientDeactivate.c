/*
 * XREFs of ?HampSystemActivationClientDeactivate@@YAXPEAX@Z
 * Callers:
 *     ?HampActSystemResourceCleanup@@YAXPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 */

void __fastcall HampSystemActivationClientDeactivate(void *a1)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+48h] [rbp+10h] BYREF
  void *v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = Pdcv2ActivationClientDeactivate();
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v5 = v2;
    v6 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E92B0,
      byte_1800DB22C,
      v3,
      v4,
      (__int64)&v5,
      (__int64)&v6);
  }
}

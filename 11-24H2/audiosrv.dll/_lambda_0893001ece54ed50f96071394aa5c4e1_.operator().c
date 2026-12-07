/*
 * XREFs of _lambda_0893001ece54ed50f96071394aa5c4e1_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_0893001ece54ed50f96071394aa5c4e1__void___cdecl(void)_::operator()
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?ScheduleGracePeriodTimer@AtmosCheck@@AEAAXXZ
 */

void __fastcall lambda_0893001ece54ed50f96071394aa5c4e1_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  char *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v4 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v4) >= 0 && v4 )
    {
      if ( (unsigned int)CallbackContext > 5 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v2,
          byte_1801AC04C);
      }
      v3 = (char *)a1[1];
      v3[297] = 1;
      AtmosCheck::ScheduleGracePeriodTimer(v3);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v4);
  }
}

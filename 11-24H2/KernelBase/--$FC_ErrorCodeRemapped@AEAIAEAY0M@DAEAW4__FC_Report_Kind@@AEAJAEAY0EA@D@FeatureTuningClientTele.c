/*
 * XREFs of ??$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x180178578
 * Callers:
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x18017F5E0 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@334AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003620 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U1@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     ?Provider@FeatureTuningTelemetry@details@fc@@SAPEBU_tlgProvider_t@@XZ @ 0x18017C16C (-Provider@FeatureTuningTelemetry@details@fc@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall fc::details::FeatureTuningClientTelemetry::FC_ErrorCodeRemapped<unsigned int &,char (&)[12],enum __FC_Report_Kind &,long &,char (&)[64]>(
        int *a1,
        const CHAR *a2,
        int *a3,
        int *a4,
        const CHAR *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int v14; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+54h] [rbp-2Ch] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  const CHAR *v18; // [rsp+68h] [rbp-18h] BYREF
  const CHAR *v19; // [rsp+70h] [rbp-10h] BYREF

  v9 = fc::details::FeatureTuningTelemetry::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v14 = *a4;
      v15 = *a3;
      v16 = *a1;
      v18 = a5;
      v17 = 0x1000000LL;
      v19 = a2;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
                     v12,
                     (__int64)&unk_18036CB9A,
                     v10,
                     v11,
                     (__int64)&v16,
                     &v19,
                     (__int64)&v15,
                     (__int64)&v14,
                     &v18,
                     (__int64)&v17);
    }
  }
  return (char)v9;
}

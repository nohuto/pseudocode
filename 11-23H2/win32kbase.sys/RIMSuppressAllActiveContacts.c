/*
 * XREFs of RIMSuppressAllActiveContacts
 * Callers:
 *     ?rimInvalidateInputs@@YAXPEAURIMDEV@@@Z
 *     RIMResetPointerDevices
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??9tagLIST_TABLE_ITERATOR@@QEBA_NAEBU0@@Z
 *     ?SuppressionReasonToString@InputTraceLogging@@CAPEBDK@Z
 *     _tlgKeywordOn
 *     RIMAbandonPointerDeviceFrame
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMStartPointerDeviceFrame
 */

char __fastcall RIMSuppressAllActiveContacts(HANDLE *a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // r8d
  __int64 v7; // r8
  __int64 v8; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER *v10; // r14
  unsigned __int64 QuadPart; // rbx
  int v12; // r12d
  __int64 *v13; // rax
  __int64 v14; // xmm1_8
  __int64 active; // rax
  __int64 v16; // xmm1_8
  char result; // al
  unsigned int *v18; // r15
  __int64 v19; // rax
  __int64 v20; // xmm1_8
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int128 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int128 v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int64 v26[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+58h] BYREF

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v27 = (__int64)InputTraceLogging::SuppressionReasonToString(v6);
    v28 = *(_QWORD *)(a2 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C024F836,
      v7,
      v8,
      (__int64)&v28,
      (void **)&v27);
  }
  v21 = *(_QWORD *)(a2 + 864) + 1LL;
  LODWORD(v28) = *(_DWORD *)(a2 + 836) + 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = *(LARGE_INTEGER **)(a2 + 16);
  QuadPart = PerformanceCounter.QuadPart;
  RIMAbandonPointerDeviceFrame((__int64)a1, (__int64)v10);
  LODWORD(v27) = 0;
  v12 = 0;
  v13 = RIMCmActiveContactsBegin(v26, a2);
  v14 = v13[2];
  v24 = *(_OWORD *)v13;
  v25 = v14;
  active = RIMCmActiveContactsEnd((__int64)v26, a2);
  v16 = *(_QWORD *)(active + 16);
  v22 = *(_OWORD *)active;
  v23 = v16;
  result = tagLIST_TABLE_ITERATOR::operator!=((__int64)&v24, (__int64)&v22);
  if ( result )
  {
    do
    {
      v18 = (unsigned int *)(v25 - 16);
      if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v25 - 16) )
      {
        RIMCmAddContactSuppressionReasons(a2, v18, a3);
        if ( !(_DWORD)v27 )
        {
          LODWORD(v27) = 1;
          v12 = RIMStartPointerDeviceFrame((__int64)a1, (__int64)v10, QuadPart);
        }
        if ( v12 )
        {
          RIMInsertSimulatedContactEndStateInFrame((__int64)a1, (__int64)v10, (__int64)v18, v21, v28, 1);
        }
      }
      RIMCmActiveContactsNext(a2, (__int64)&v24);
      v19 = RIMCmActiveContactsEnd((__int64)v26, a2);
      v20 = *(_QWORD *)(v19 + 16);
      v22 = *(_OWORD *)v19;
      v23 = v20;
      result = tagLIST_TABLE_ITERATOR::operator!=((__int64)&v24, (__int64)&v22);
    }
    while ( result );
    if ( v12 )
    {
      RIMAbArbitratePointerDeviceFrame(a1, (__int64)v10);
      return RIMCompletePointerDeviceFrame(a1, v10, 4u);
    }
  }
  return result;
}

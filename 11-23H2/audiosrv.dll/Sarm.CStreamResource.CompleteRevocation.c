/*
 * XREFs of ?CompleteRevocation@CStreamResource@Sarm@@QEAAXXZ
 * Callers:
 *     ?HandleRevocationCompletion@CSpatialAudioResourceManager@Sarm@@AEAAX_J@Z
 *     std::_Func_impl_no_alloc__lambda_aa3efb362c26672f3bb90355f03c35d6__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@445@Z
 *     ?AddToDynamicPool@CEndpointResourcePool@Sarm@@QEAAJI@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 */

void __fastcall Sarm::CStreamResource::CompleteRevocation(
        Sarm::CStreamResource *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // [rsp+60h] [rbp+17h] BYREF
  __int64 v9; // [rsp+68h] [rbp+1Fh] BYREF
  const CHAR *v10; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+B0h] [rbp+67h] BYREF
  int v12; // [rsp+B8h] [rbp+6Fh] BYREF
  int v13; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+7Fh] BYREF

  SarmTraceLoggingTracer("Sarm::CStreamResource::CompleteRevocation", 129, a3, a4);
  v7 = *((unsigned int *)this + 21);
  if ( (_DWORD)v7 )
  {
    if ( (unsigned int)dword_1801CD178 > 4 )
    {
      v14 = *((_QWORD *)this + 1);
      v11 = *((_DWORD *)this + 13);
      v8 = (__int64)this + 16;
      v9 = *((_QWORD *)this + 5);
      v12 = v7;
      v13 = 141;
      v10 = "Sarm::CStreamResource::CompleteRevocation";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v7,
        byte_180194E3A,
        v5,
        v6,
        &v10,
        (__int64)&v13,
        (__int64)&v9,
        &v8,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v14);
    }
    Sarm::CEndpointResourcePool::AddToDynamicPool(
      *((Sarm::CEndpointResourcePool **)this + 1),
      *((_DWORD *)this + 21),
      v5,
      v6);
    *((_DWORD *)this + 21) = 0;
  }
}

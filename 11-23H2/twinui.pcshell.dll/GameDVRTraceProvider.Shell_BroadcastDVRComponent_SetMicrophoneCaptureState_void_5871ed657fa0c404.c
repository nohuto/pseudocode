/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProvider@@SAXAEAPEAXAEAE1AEAPEBG@Z
 * Callers:
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
        __int64 *a1,
        char *a2,
        char *a3,
        __int64 *a4)
{
  __int64 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rcx
  char v13; // [rsp+40h] [rbp-28h] BYREF
  char v14; // [rsp+41h] [rbp-27h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-18h] BYREF

  v8 = wil::details::static_lazy<GameDVRTraceProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
  v11 = (_DWORD *)v8[1];
  if ( *v11 > 5u )
  {
    v15 = *a4;
    v13 = *a3;
    v14 = *a2;
    v16 = *a1;
    LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                    (__int64)v11,
                    (unsigned __int8 *)dword_180847B53,
                    v9,
                    v10,
                    (__int64)&v16,
                    (__int64)&v14,
                    (__int64)&v13,
                    (const WCHAR **)&v15);
  }
  return (int)v8;
}

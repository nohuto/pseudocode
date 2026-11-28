/*
 * XREFs of GetCurrentPackagePath2 @ 0x1800B18B0
 * Callers:
 *     GetCurrentPackagePath @ 0x1801501D0 (GetCurrentPackagePath.c)
 * Callees:
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x1800B1A50 (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0A@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0A@$04@@QEAAXXZ @ 0x1800B1B2C (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800B1B9C (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800B1C14 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@@Z @ 0x1800B1DB8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180150034 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentPackagePath2(int a1, int *a2, const char *a3)
{
  int v3; // ebx
  unsigned int v4; // edi
  int v5; // r9d
  int v6; // ecx
  int v8; // ecx
  int v9; // eax
  const char *v10; // rcx
  int v11; // [rsp+48h] [rbp-19h] BYREF
  int v12; // [rsp+4Ch] [rbp-15h] BYREF
  const char *v13; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-9h] BYREF
  int v15; // [rsp+70h] [rbp+Fh] BYREF
  char v16; // [rsp+74h] [rbp+13h]
  _BYTE v17[16]; // [rsp+78h] [rbp+17h] BYREF
  GUID ActivityId; // [rsp+88h] [rbp+27h] BYREF
  int v19; // [rsp+C8h] [rbp+67h] BYREF
  int *v20; // [rsp+D0h] [rbp+6Fh] BYREF
  const char *v21; // [rsp+D8h] [rbp+77h] BYREF

  v21 = a3;
  v20 = a2;
  v19 = a1;
  v15 = 0;
  v16 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,0,5,_TlgReflectorTag_Param0IsHProvider>,0,5>::zInternalStart(&v15);
  v3 = -1;
  if ( (unsigned int)dword_1803ADE10 > 5 )
  {
    if ( v20 )
      v8 = *v20;
    else
      v8 = -1;
    v11 = v8;
    v12 = v19;
    v9 = _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v15);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (unsigned int)&dword_1803ADE10,
      (unsigned int)&unk_18036AD87,
      (unsigned int)v17,
      v9,
      (__int64)&v12,
      (__int64)&v11);
  }
  v14[0] = &v20;
  v14[1] = &v21;
  v14[2] = &v19;
  v4 = lambda_357424f518318ef31004e033afaefdb2_::operator()(v14);
  if ( v16 )
    EventActivityIdControl(4u, &ActivityId);
  v6 = 2;
  v15 = 2;
  if ( (unsigned int)dword_1803ADE10 > 5 )
  {
    v10 = L"<null>";
    if ( v21 )
      v10 = v21;
    v13 = v10;
    if ( v20 )
      v3 = *v20;
    v12 = v3;
    v11 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (unsigned int)&dword_1803ADE10,
      (unsigned int)&unk_18036AD3F,
      (unsigned int)v17,
      v5,
      (__int64)&v11,
      (__int64)&v12,
      (__int64)&v13);
    v6 = v15;
  }
  if ( v6 == 1 )
  {
    if ( v16 )
      EventActivityIdControl(4u, &ActivityId);
    v15 = 2;
    _tlgWriteActivityAutoStop<0,5>(&dword_1803ADE10, v17);
  }
  return v4;
}

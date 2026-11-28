/*
 * XREFs of GetCurrentPackagePath2 @ 0x18002D390
 * Callers:
 *     GetCurrentPackagePath @ 0x1800075F0 (GetCurrentPackagePath.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000F904 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??1?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0A@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0A@$04@@IEAA@XZ @ 0x18002D568 (--1-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@3QEBU_tlgProv.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@@Z @ 0x18002D590 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _lambda_415d29726c18b28c5414980b4cff58c9_::operator() @ 0x18002D660 (_lambda_415d29726c18b28c5414980b4cff58c9_--operator().c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800BE848 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 */

__int64 __fastcall GetCurrentPackagePath2(int a1, _DWORD *a2, const wchar_t *a3)
{
  unsigned int v3; // eax
  int v4; // ebx
  int v5; // eax
  const GUID *v6; // rax
  unsigned int v7; // edi
  const wchar_t *v8; // rcx
  int v10; // [rsp+48h] [rbp-59h] BYREF
  int v11; // [rsp+4Ch] [rbp-55h] BYREF
  __int64 v12; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-49h] BYREF
  int v14; // [rsp+70h] [rbp-31h] BYREF
  char v15; // [rsp+74h] [rbp-2Dh]
  GUID ActivityId; // [rsp+78h] [rbp-29h] BYREF
  GUID v17; // [rsp+88h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+98h] [rbp-9h] BYREF
  int *v19; // [rsp+B8h] [rbp+17h]
  int v20; // [rsp+C0h] [rbp+1Fh]
  int v21; // [rsp+C4h] [rbp+23h]
  int *v22; // [rsp+C8h] [rbp+27h]
  int v23; // [rsp+D0h] [rbp+2Fh]
  int v24; // [rsp+D4h] [rbp+33h]
  int v25; // [rsp+108h] [rbp+67h] BYREF
  _DWORD *v26; // [rsp+110h] [rbp+6Fh] BYREF
  const wchar_t *v27; // [rsp+118h] [rbp+77h] BYREF

  v27 = a3;
  v26 = a2;
  v25 = a1;
  v14 = 0;
  v3 = dword_180337290;
  v15 = 0;
  if ( (unsigned int)dword_180337290 <= 5 )
  {
    ActivityId = 0LL;
  }
  else
  {
    EventActivityIdControl(3u, &ActivityId);
    v17 = ActivityId;
    EventActivityIdControl(4u, &v17);
    a2 = v26;
    a1 = v25;
    v3 = dword_180337290;
    v15 = 1;
  }
  v4 = -1;
  v14 = 1;
  if ( v3 > 5 )
  {
    if ( a2 )
      v5 = *a2;
    else
      v5 = -1;
    v24 = 0;
    v21 = 0;
    v10 = v5;
    v22 = &v10;
    v11 = a1;
    v19 = &v11;
    v23 = 4;
    v20 = 4;
    v6 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v14);
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180337290,
      (unsigned __int8 *)dword_180302506,
      &ActivityId,
      v6,
      4u,
      &v18);
  }
  v13[0] = &v26;
  v13[1] = &v27;
  v13[2] = &v25;
  v7 = lambda_415d29726c18b28c5414980b4cff58c9_::operator()(v13, a2);
  if ( v15 )
    EventActivityIdControl(4u, &v17);
  v14 = 2;
  if ( (unsigned int)dword_180337290 > 5 )
  {
    v8 = L"<null>";
    if ( v27 )
      v8 = v27;
    v12 = (__int64)v8;
    if ( v26 )
      v4 = *v26;
    v11 = v4;
    v10 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)&dword_180337290,
      (int)&dword_1803024BE,
      (__int64)&v10,
      (__int64)&v11,
      (__int64)&v12);
  }
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,0,5,_TlgReflectorTag_Param0IsHProvider>,0,5>::~_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,0,5,_TlgReflectorTag_Param0IsHProvider>,0,5>(&v14);
  return v7;
}

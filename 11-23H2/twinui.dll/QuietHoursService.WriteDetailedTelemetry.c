/*
 * XREFs of ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX$$QEAPEBG$$QEAHAEA_NAEAPEBGAEAK4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall QuietHoursService::WriteDetailedTelemetry(
        QuietHoursService *this,
        struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *a2,
        HWND a3,
        WCHAR *a4,
        bool a5,
        const unsigned __int16 *a6)
{
  __int64 v9; // rcx
  LPWSTR FileNameW; // rbx
  _DWORD *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // eax
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int WindowLongPtrW; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+70h] [rbp-90h] BYREF

  v18 = a6;
  memset_0(pString, 0, 0x208uLL);
  FileNameW = 0LL;
  if ( InternalGetWindowText(a3, pString, 260) )
  {
    v11 = (_DWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                      v9,
                      (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)[1];
    if ( *v11 > 5u )
    {
      v13 = *((_QWORD *)a2 + 6);
      v17 = (__int64)pString;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v11,
        (unsigned __int8 *)dword_1804BD633,
        (const GUID *)(v13 + 8),
        v12,
        (const WCHAR **)&v17);
    }
  }
  WindowLongPtrW = GetWindowLongPtrW(a3, -16);
  v14 = GetWindowLongPtrW(a3, -20);
  LODWORD(v17) = 0;
  v15 = v14;
  if ( a4 )
  {
    if ( PathIsFileSpecW(a4) )
    {
      FileNameW = a4;
    }
    else
    {
      FileNameW = PathFindFileNameW(a4);
    }
  }
  v19[0] = FileNameW;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
    (__int64)a2,
    (__int64 *)v19,
    &v17,
    &a5,
    (__int64 *)&v18,
    &WindowLongPtrW,
    &v15);
}

/*
 * XREFs of ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x180359018
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800A3250 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800467A4 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18004ABD0 (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ??$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX$$QEAPEBG$$QEAHAEA_NAEAPEBGAEAK4@Z @ 0x180357E8C (--$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServi.c)
 */

void __fastcall QuietHoursService::WriteDetailedTelemetry(
        QuietHoursService *this,
        struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *a2,
        HWND a3,
        const WCHAR *a4,
        bool a5,
        const unsigned __int16 *a6)
{
  __int64 v9; // rcx
  LPWSTR FileNameW; // rbx
  _DWORD *v11; // rcx
  __int64 v12; // r9
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int WindowLongPtrW; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v16; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+70h] [rbp-90h] BYREF

  v16 = a6;
  memset_0(pString, 0, 0x208uLL);
  FileNameW = 0LL;
  if ( InternalGetWindowText(a3, pString, 260) )
  {
    v11 = (_DWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                      v9,
                      _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)[1];
    if ( *v11 > 5u )
    {
      v15 = (__int64)pString;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v11,
        (int)&dword_1804C2072,
        *((_QWORD *)a2 + 6) + 8,
        v12,
        (const WCHAR **)&v15);
    }
  }
  WindowLongPtrW = GetWindowLongPtrW(a3, -16);
  v13 = GetWindowLongPtrW(a3, -20);
  LODWORD(v15) = 0;
  if ( a4 )
  {
    if ( PathIsFileSpecW(a4) )
      FileNameW = (LPWSTR)a4;
    else
      FileNameW = PathFindFileNameW(a4);
  }
  v17[0] = FileNameW;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
    (__int64)a2,
    (__int64 *)v17,
    &v15,
    &a5,
    (__int64 *)&v16,
    &WindowLongPtrW,
    &v13);
}

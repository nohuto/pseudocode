/*
 * XREFs of ??$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAEAK$$QEA_N@Z @ 0x18035112C
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18004BA34 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18004120C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

char __fastcall QuietHoursServiceTraceProvider::SubscribeToAllMonitors::MonitorCouldNotRegister<unsigned long &,bool>(
        __int64 a1,
        int *a2,
        char *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  char v9; // al
  __int64 v10; // r8
  char v12; // [rsp+30h] [rbp-68h] BYREF
  int v13; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+6Ch] [rbp-2Ch]
  char *v18; // [rsp+70h] [rbp-28h]
  int v19; // [rsp+78h] [rbp-20h]
  int v20; // [rsp+7Ch] [rbp-1Ch]

  v6 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         a1,
         (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v7, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      v10 = *(_QWORD *)(a1 + 48);
      v20 = 0;
      v17 = 0;
      v12 = v9;
      v13 = *a2;
      v18 = &v12;
      v15 = &v13;
      v16 = 4;
      v19 = 1;
      LOBYTE(v6) = tlgWriteTransfer_EventWriteTransfer(
                     v8,
                     (unsigned __int8 *)dword_1804BE6BB,
                     (const GUID *)(v10 + 8),
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return (char)v6;
}

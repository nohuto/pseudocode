/*
 * XREFs of ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z @ 0x180176E6C
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180179940 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x180179B2C (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 */

char __fastcall ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>(char *a1, char *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  char v7; // al
  char v9; // [rsp+30h] [rbp-68h] BYREF
  char v10; // [rsp+31h] [rbp-67h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  char *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v4 = wil::details::static_lazy<ApplicationHostLogging>::get(
         a1,
         _lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v17 = 0;
      v14 = 0;
      v9 = v7;
      v10 = *a1;
      v15 = &v9;
      v12 = &v10;
      v16 = 1;
      v13 = 1;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(
                     v6,
                     (unsigned __int8 *)dword_1804ABF96,
                     0LL,
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return v4;
}

/*
 * XREFs of ??$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandlerTelemetry@@SAX$$QEAPEAVCPropertyThumbnailHandler@@AEBK@Z @ 0x180500BDC
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180502CD8 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VPropertyThumbnailHandlerLogging@@@details@wil@@QEAAPEAVPropertyThumbnailHandlerLogging@@P6AXXZ@Z @ 0x180502FE4 (-get@-$static_lazy@VPropertyThumbnailHandlerLogging@@@details@wil@@QEAAPEAVPropertyThumbnailHand.c)
 */

char __fastcall PropertyThumbnailHandlerTelemetry::GetThumbnailInternalPropStoreLeak<CPropertyThumbnailHandler *,unsigned long const &>(
        __int64 *a1,
        int *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  v4 = wil::details::static_lazy<PropertyThumbnailHandlerLogging>::get(
         a1,
         _lambda_802d94a72ac0fab1eb9ba584bdf4cd8a_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 2u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *a2;
      v10 = *a1;
      v16 = &v9;
      v14 = &v8;
      v12 = &v10;
      v9 = 0x1000000LL;
      v17 = 8LL;
      v15 = 4LL;
      v13 = 8LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v6,
                     (unsigned __int8 *)dword_18075AA4C,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return v4;
}

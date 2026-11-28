/*
 * XREFs of ??$ShouldApplyAllAssociations@AEA_NAEA_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N0@Z @ 0x180464230
 * Callers:
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465358 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1800B2004 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall OpenWithTelemetry::SetDefaultProgramsForPolicy::ShouldApplyAllAssociations<bool &,bool &>(
        __int64 a1,
        char *a2,
        char *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v11; // [rsp+38h] [rbp-19h] BYREF
  char v12; // [rsp+39h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-9h] BYREF
  char *v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  char *v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  __int64 *v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v6 = wil::details::static_lazy<OpenWithLogging>::get(
         a1,
         _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v9 = *(_QWORD *)(a1 + 48);
      v11 = *a3;
      v12 = *a2;
      v19 = &v13;
      v17 = &v11;
      v15 = &v12;
      v13 = 2048LL;
      v20 = 8LL;
      v18 = 1LL;
      v16 = 1LL;
      LOBYTE(v6) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v8,
                     (unsigned __int8 *)dword_180699DF6,
                     (const GUID *)(v9 + 8),
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return (char)v6;
}

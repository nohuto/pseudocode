/*
 * XREFs of ??R_lambda_4f9cb091d726181fa859ce89134efc24_@@QEBAJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z @ 0x1801C26C8
 * Callers:
 *     ??R?$__func@V_lambda_4f9cb091d726181fa859ce89134efc24_@@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@__function@wistd@@UEAAJ$$QEAPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@$$QEA_N$$QEAPEA_N@Z @ 0x1801C27A0 (--R-$__func@V_lambda_4f9cb091d726181fa859ce89134efc24_@@$$A6AJPEBVExtensionRegistration@Details@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAPEAGAEA_N@Z @ 0x1801C1914 (--$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensi.c)
 */

__int64 __fastcall _lambda_4f9cb091d726181fa859ce89134efc24_::operator()(__int64 **a1, __int64 a2, char a3, char *a4)
{
  int v7; // eax
  char v8; // si
  unsigned int v9; // ebx
  char v11; // al
  __int64 *v12; // rdx
  __int64 v13; // rcx
  char v14; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = a3;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, **a1, *a1[1]);
  v8 = 0;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    v12 = *a1;
    v13 = (__int64)a1[2];
    v14 = v11;
    v16 = v11;
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
      v13,
      v12,
      &v16);
    if ( v14 )
    {
      *(_BYTE *)a1[3] = 1;
    }
    else
    {
      v8 = 1;
      ++*(_DWORD *)a1[4];
    }
    *a4 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v7);
    return v9;
  }
}

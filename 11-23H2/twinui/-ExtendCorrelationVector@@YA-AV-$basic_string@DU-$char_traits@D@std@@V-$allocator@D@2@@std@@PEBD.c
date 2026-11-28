/*
 * XREFs of ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18024114C
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802437B0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2E0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18023FEF0 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x180240F2C (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18024473C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

_QWORD *__fastcall ExtendCorrelationVector(_QWORD *a1, char *Source)
{
  volatile signed __int64 *v3; // rsi
  HRESULT v4; // eax
  int v6; // [rsp+20h] [rbp-E0h]
  GUID v7; // [rsp+30h] [rbp-D0h] BYREF
  GUID pguid; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[136]; // [rsp+50h] [rbp-B0h] BYREF
  signed __int64 v10; // [rsp+D8h] [rbp-28h] BYREF
  char Src[144]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  *(_QWORD *)&pguid.Data1 = a1;
  if ( Source )
  {
    v3 = (volatile signed __int64 *)TraceLoggingCorrelationVector::Extend(Source, (__int64)Source);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v3,
      _InterlockedExchangeAdd64(v3 + 17, 0LL),
      Src);
    if ( v3 )
      operator delete((void *)v3);
  }
  else
  {
    v4 = CoCreateGuid(&pguid);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA7,
        (int)"shellcommon\\internal\\shell\\inc\\CorrelationVectorStringUtils.h",
        (const char *)(unsigned int)v4,
        v6);
    v7 = pguid;
    v9[130] = -127;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v9, (__int128 *)&v7);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v9,
      _InterlockedExchangeAdd64(&v10, 0LL),
      Src);
  }
  std::string::string(a1, Src);
  return a1;
}

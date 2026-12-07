/*
 * XREFs of ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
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
    v3 = (volatile signed __int64 *)TraceLoggingCorrelationVector::Extend(Source);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v3,
      _InterlockedExchangeAdd64(v3 + 17, 0LL),
      Src);
    if ( v3 )
    {
      operator delete((__int64)v3);
    }
  }
  else
  {
    v4 = CoCreateGuid(&pguid);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        167LL,
        (__int64)"shellcommon\\internal\\shell\\inc\\CorrelationVectorStringUtils.h",
        (const char *)(unsigned int)v4,
        v6);
    }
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

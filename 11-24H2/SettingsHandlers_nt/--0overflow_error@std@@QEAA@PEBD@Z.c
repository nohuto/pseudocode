/*
 * XREFs of ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059570
 * Callers:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x1800A1748 (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x1800AB088 (-checked_add@detail@bond@@YAPEBDPEBDI@Z.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x1800AB850 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B7810 (-DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B7920 (-DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x180125748 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ??$checked_add@II@detail@bond@@YAIII@Z @ 0x180131BEC (--$checked_add@II@detail@bond@@YAIII@Z.c)
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x180135268 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801B8380 (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x1801BBAA8 (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18005EA22 (_o___std_exception_copy_0.c)
 */

std::overflow_error *__fastcall std::overflow_error::overflow_error(std::overflow_error *this, const char *a2)
{
  const char *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+29h] [rbp-Fh]
  __int16 v7; // [rsp+2Dh] [rbp-Bh]
  char v8; // [rsp+2Fh] [rbp-9h]

  v4 = a2;
  v5 = 1;
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  o___std_exception_copy_0(&v4, (char *)this + 8);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}

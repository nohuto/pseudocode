/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801A2B9A
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18029D4A4 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1803B9918 (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x18059E0F4 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180299C2C (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHBreakText(__int64 a1, struct tagTEXT_SOURCE *a2, struct IWordSink *a3)
{
  int CachedWordBreakerFromLCID; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h]

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a1);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, struct tagTEXT_SOURCE *, struct IWordSink *, _QWORD))(*(_QWORD *)v7 + 32LL))(
                                  v7,
                                  a2,
                                  a3,
                                  0LL);
    (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
  }
  return (unsigned int)CachedWordBreakerFromLCID;
}

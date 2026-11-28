/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x18016481C
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18025B250 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x18033A0D4 (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180506674 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180257524 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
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

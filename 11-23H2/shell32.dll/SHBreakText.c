/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z
 * Callers:
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z
 * Callees:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHBreakText(const struct _GUID *a1, struct tagTEXT_SOURCE *a2, struct IWordSink *a3, __int64 a4)
{
  int CachedWordBreakerFromLCID; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a1, (__int64)a2, (__int64)a3, a4, &v8);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, struct tagTEXT_SOURCE *, struct IWordSink *, _QWORD))(*(_QWORD *)v8 + 32LL))(
                                  v8,
                                  a2,
                                  a3,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)CachedWordBreakerFromLCID;
}

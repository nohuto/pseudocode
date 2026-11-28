/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180257524
 * Callers:
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x18016481C (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x18051D75C (-Init@CACWordBreaker@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025C770 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetCachedWordBreakerFromLCID(const struct _GUID *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // esi
  int LanguageResourcePool; // ebx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  void *v9; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-18h] BYREF

  v5 = (unsigned int)a1;
  *a5 = 0LL;
  LanguageResourcePool = _GetLanguageResourcePool(a1, &v9);
  if ( LanguageResourcePool >= 0 )
  {
    LanguageResourcePool = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, GUID *, __int64 *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                             v9,
                             v5,
                             4LL,
                             260LL,
                             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                             &v8,
                             v10);
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(
                               v8,
                               &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                               a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)LanguageResourcePool;
}

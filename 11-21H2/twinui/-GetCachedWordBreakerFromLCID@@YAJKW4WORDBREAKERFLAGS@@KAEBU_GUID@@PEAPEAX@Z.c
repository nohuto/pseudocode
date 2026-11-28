/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180306208
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18030D384 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18030E5E4 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 GetCachedWordBreakerFromLCID(const struct _GUID *a1, __int64 a2, int a3, ...)
{
  void *v3; // rdi
  unsigned int v4; // esi
  int LanguageResourcePool; // ebx
  int v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  void *v10; // [rsp+80h] [rbp+28h] BYREF
  va_list va1; // [rsp+80h] [rbp+28h]
  va_list va2; // [rsp+88h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, void *);
  v7 = a3;
  v3 = v10;
  v4 = (unsigned int)a1;
  *(_QWORD *)v10 = 0LL;
  LanguageResourcePool = _GetLanguageResourcePool(a1, (void **)va1);
  if ( LanguageResourcePool >= 0 )
  {
    LanguageResourcePool = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, GUID *, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
                             v10,
                             v4,
                             4LL,
                             260LL,
                             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                             (__int64 *)va,
                             &v7);
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = (**(__int64 (__fastcall ***)(__int64, GUID *, void *))v8)(
                               v8,
                               &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                               v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)LanguageResourcePool;
}

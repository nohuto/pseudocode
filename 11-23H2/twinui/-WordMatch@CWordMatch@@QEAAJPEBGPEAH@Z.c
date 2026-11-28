/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180304054
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180305C90 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802FC420 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3)
{
  __int64 v5; // rax
  const struct _GUID *v6; // rcx
  int CachedWordBreakerFromLCID; // edi
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+44h] [rbp-14h]
  __int64 v12; // [rsp+60h] [rbp+8h]

  v11 = 0;
  v9[0] = CWordMatch::s_FillTextBuffer;
  v5 = -1LL;
  *((_DWORD *)this + 136) = 0;
  v9[1] = a2;
  do
    ++v5;
  while ( a2[v5] );
  v6 = (const struct _GUID *)*((unsigned int *)this + 138);
  v10 = v5;
  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(v6, (__int64)a2, (int)a3);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, _QWORD *, CWordMatch *, _QWORD))(*(_QWORD *)v12 + 32LL))(
                                  v12,
                                  v9,
                                  this,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *a3 = *((_DWORD *)this + 136);
  return (unsigned int)CachedWordBreakerFromLCID;
}

/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18026F180
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802714D8 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18026BE04 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3)
{
  __int64 v5; // rax
  const struct _GUID *v6; // rcx
  int CachedWordBreakerFromLCID; // edi
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+44h] [rbp-14h]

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
  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(v6, 4u, (int)a3);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, CWordMatch *, _QWORD))(MEMORY[0] + 32LL))(
                                  0LL,
                                  v9,
                                  this,
                                  0LL);
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
  }
  *a3 = *((_DWORD *)this + 136);
  return (unsigned int)CachedWordBreakerFromLCID;
}

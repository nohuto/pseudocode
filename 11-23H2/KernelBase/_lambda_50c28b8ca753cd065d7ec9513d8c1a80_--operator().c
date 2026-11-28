/*
 * XREFs of _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180014C28
 * Callers:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x180013628 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180014D78 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x180014DB0 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator()(__int64 **a1, bool a2)
{
  struct ARI::ProcessPackageGraphEntry *v2; // rdi
  bool v3; // r8
  unsigned int v5; // r13d
  unsigned __int16 *v6; // rsi
  unsigned int v7; // edx
  const unsigned __int16 *v8; // rbp
  const unsigned __int16 *v9; // rax
  _DWORD *v10; // r9
  __int16 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // r12
  const unsigned __int16 *FullName; // rax
  __int16 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  unsigned __int16 *v22; // rsi
  __int64 v23; // rbx
  unsigned __int64 v24; // rbx

  v2 = ARI::Globals::ppg;
  v3 = a2;
  v5 = 0;
  v6 = (unsigned __int16 *)(**a1 + 16LL * *(unsigned int *)a1[1]);
  do
  {
    v7 = *((_DWORD *)v2 + 4) >> 3;
    LOBYTE(v7) = (*((_DWORD *)v2 + 4) & 8) != 0;
    if ( ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
           (ReservedForLocalUse *)*(unsigned int *)a1[2],
           v7,
           v3) )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)v2 + 5);
      if ( v8 )
      {
        if ( v3 )
        {
          v16 = **a1;
          *(_QWORD *)(v16 + 16LL * v5) = v6;
          FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v2
                                                                                   + 11));
          v20 = v19;
          do
            ++v20;
          while ( FullName[v20] != v18 );
          v21 = v20 + 1;
          StringCchCopyW(v6, v21, FullName);
          v22 = &v6[v21];
          v23 = -1LL;
          *(_QWORD *)(v16 + 16LL * v5 + 8) = v22;
          do
            ++v23;
          while ( v8[v23] );
          v24 = v23 + 1;
          StringCchCopyW(v22, v24, v8);
          v6 = &v22[v24];
          ++v5;
        }
        else
        {
          v9 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v2
                                                                             + 11));
          v13 = v12;
          do
            ++v13;
          while ( v9[v13] != v11 );
          v14 = v12;
          do
            ++v14;
          while ( v8[v14] != v11 );
          *v10 += 2 * (v14 + v13) + 20;
          ++*(_DWORD *)a1[1];
        }
        v3 = a2;
      }
    }
    v2 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v2 + 1);
  }
  while ( v2 );
  return 0LL;
}

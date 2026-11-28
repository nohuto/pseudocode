/*
 * XREFs of _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180015F20
 * Callers:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x180015E78 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 * Callees:
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x180016540 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180016A64 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator()(__int64 **a1, bool a2)
{
  struct ARI::ProcessPackageGraphEntry *v2; // rbx
  bool v3; // r8
  unsigned int v5; // r13d
  unsigned __int16 *v6; // rdi
  unsigned int v7; // edx
  const unsigned __int16 *v8; // rbp
  const unsigned __int16 *v10; // rax
  _DWORD *v11; // r9
  __int16 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r12
  const unsigned __int16 *FullName; // rax
  __int16 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  unsigned __int16 *v22; // rsi
  __int64 v23; // rdi
  unsigned __int64 v24; // rdi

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
          v10 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v2
                                                                              + 11));
          v14 = v13;
          do
            ++v14;
          while ( v10[v14] != v12 );
          v15 = v13;
          do
            ++v15;
          while ( v8[v15] != v12 );
          *v11 += 2 * (v15 + v14) + 20;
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

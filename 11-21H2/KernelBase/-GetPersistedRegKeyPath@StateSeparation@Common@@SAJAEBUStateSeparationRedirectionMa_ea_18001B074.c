/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000BEB4 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     GetPackageVolumeSisPath @ 0x180015640 (GetPackageVolumeSisPath.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A85C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001D8A8 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     AddExtensionProgId @ 0x180125140 (AddExtensionProgId.c)
 *     RemoveExtensionProgIds @ 0x180126330 (RemoveExtensionProgIds.c)
 *     GetExtensionRegPath @ 0x1801270D4 (GetExtensionRegPath.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18012CCD0 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001AFA8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18001B1CC (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001DE6C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        Common **a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        unsigned __int16 **a4)
{
  int PersistedRegKeyPath; // eax
  unsigned int v8; // edi
  int v9; // edi
  unsigned __int16 *v10; // rbx
  int v11; // eax
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rsi
  const unsigned __int16 *v14; // rdx
  int appended; // eax
  PVOID v16; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  unsigned __int16 *v20; // [rsp+20h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+28h] [rbp-38h] BYREF
  int v22; // [rsp+38h] [rbp-28h]
  _QWORD v23[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v20 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, &v20);
  v8 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x160,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    v10 = v20;
    goto LABEL_16;
  }
  v22 = 0;
  v9 = 0;
  v10 = v20;
  *(_OWORD *)P = 0LL;
  if ( v20 )
  {
    v20 = 0LL;
    v11 = StringCchLengthW(v10, 0x3FFFFFFEuLL, (unsigned __int64 *)&v20);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x130,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v11);
      v18 = v8;
      v19 = 354LL;
      goto LABEL_20;
    }
    v9 = (int)v20;
  }
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  v12 = v10;
  P[1] = v10;
  v10 = 0LL;
  LODWORD(P[0]) = v9;
  v13 = 0LL;
  v22 = v9 + 1;
  if ( !a2 )
  {
LABEL_13:
    v16 = 0LL;
    *a4 = v12;
    LODWORD(P[0]) = 0;
    v22 = 0;
    v8 = 0;
    P[1] = 0LL;
    goto LABEL_14;
  }
  while ( 1 )
  {
    if ( v13 >= a3 || (v14 = a2[v13]) == 0LL )
    {
      v12 = (unsigned __int16 *)P[1];
      goto LABEL_13;
    }
    v23[1] = P;
    v23[0] = &Common::StringBufferBuilder::`vftable';
    v23[2] = P;
    appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBufferBuilder *)v23, v14);
    v8 = appended;
    if ( appended < 0 )
      break;
    ++v13;
  }
  v18 = (unsigned int)appended;
  v19 = 359LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)v18);
  v16 = P[1];
LABEL_14:
  if ( v16 )
    Common::GlobalHeap::Free(v16);
LABEL_16:
  Common::GlobalHeap::Free(v10);
  return v8;
}

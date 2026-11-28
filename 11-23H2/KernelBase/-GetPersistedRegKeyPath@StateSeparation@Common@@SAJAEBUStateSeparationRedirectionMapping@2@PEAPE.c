/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364
 * Callers:
 *     GetExtensionRegPath @ 0x18000E32C (GetExtensionRegPath.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F160 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18001C324 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     GetPackageVolumeSisPath @ 0x1800619C0 (GetPackageVolumeSisPath.c)
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A9E64 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     AddExtensionProgId @ 0x1800AA710 (AddExtensionProgId.c)
 * Callees:
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18000F47C (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180027FE4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        unsigned __int16 **a4)
{
  int PersistedRegKeyPath; // eax
  unsigned __int16 *v8; // rbx
  unsigned int v9; // edi
  int v10; // edi
  int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // rdi
  const unsigned __int16 *v14; // rdx
  int appended; // eax
  unsigned int v16; // ebx
  PVOID P; // [rsp+20h] [rbp-40h] BYREF
  PVOID v19[2]; // [rsp+28h] [rbp-38h] BYREF
  int v20; // [rsp+38h] [rbp-28h]
  _QWORD v21[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, (unsigned __int16 **)&P);
  v8 = (unsigned __int16 *)P;
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x160,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (int)P);
    goto LABEL_17;
  }
  v20 = 0;
  v10 = 0;
  *(_OWORD *)v19 = 0LL;
  if ( P )
  {
    P = 0LL;
    v11 = StringCchLengthW(v8, 0x3FFFFFFEuLL, (unsigned __int64 *)&P);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v10 = (int)P;
      goto LABEL_5;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v11,
      (int)P);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x162,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v9,
      (int)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v19);
LABEL_17:
    Common::GlobalHeap::Free(v8);
    return v9;
  }
LABEL_5:
  if ( v19[1] )
    Common::GlobalHeap::Free(v19[1]);
  v12 = v10 + 1;
  LODWORD(v19[0]) = v10;
  v13 = 0LL;
  v19[1] = v8;
  v20 = v12;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( v13 >= a3 || (v14 = a2[v13]) == 0LL )
      {
        v8 = (unsigned __int16 *)v19[1];
        goto LABEL_13;
      }
      v21[1] = v19;
      v21[0] = &Common::StringBufferBuilder::`vftable';
      v21[2] = v19;
      appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBufferBuilder *)v21, v14);
      v16 = appended;
      if ( appended < 0 )
        break;
      ++v13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x167,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)appended,
      (int)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v19);
  }
  else
  {
LABEL_13:
    v19[1] = 0LL;
    LODWORD(v19[0]) = 0;
    v20 = 0;
    *a4 = v8;
    v16 = 0;
  }
  Common::GlobalHeap::Free(0LL);
  return v16;
}

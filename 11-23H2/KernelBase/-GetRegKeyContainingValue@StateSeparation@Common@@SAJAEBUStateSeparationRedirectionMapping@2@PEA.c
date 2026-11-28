/*
 * XREFs of ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174
 * Callers:
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18002B0BC (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18000F47C (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001D450 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18002B300 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18002B44C (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18015D294 (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetRegKeyContainingValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        HKEY a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        HKEY *a6)
{
  unsigned int v7; // edi
  int IsStateSeparationEnabled; // eax
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  __int64 i; // rbx
  const unsigned __int16 *v16; // rdx
  struct Common::RegistryKey *v17; // rbx
  const WCHAR *v18; // rsi
  int v19; // eax
  int PersistedRegKeyPath; // eax
  PVOID v22; // rbx
  unsigned int v23; // esi
  int v24; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  HKEY v27; // rcx
  LSTATUS Value; // eax
  bool v29; // sf
  HKEY v30; // rsi
  HKEY v31; // rcx
  HKEY *v32; // r14
  int appended; // eax
  unsigned int v34; // esi
  int v35; // eax
  PVOID v36; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-38h] BYREF
  int v38; // [rsp+48h] [rbp-28h]
  _QWORD v39[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF

  hKey = a3;
  v7 = 0;
  LOBYTE(hKey) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&hKey);
  v11 = IsStateSeparationEnabled;
  if ( IsStateSeparationEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled);
    return v11;
  }
  if ( (_BYTE)hKey )
  {
    v36 = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, a2, 1uLL, (unsigned __int16 **)&v36);
    v22 = v36;
    v23 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_48:
      Common::GlobalHeap::Free(v22);
      return v23;
    }
    hKey = 0LL;
    v24 = Common::RegistryKey::OpenIfExists(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)v36,
            a5 | 0x20019);
    v23 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v26 = 134LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v25);
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      goto LABEL_48;
    }
    v27 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, 0LL, 0LL);
      v23 = Value;
      if ( !Value || Value == 234 )
      {
        v30 = hKey;
        v31 = 0LL;
        v32 = a6;
        hKey = 0LL;
        if ( *a6 != v30 )
        {
          if ( (unsigned __int64)*a6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            RegCloseKey(*a6);
            v31 = hKey;
          }
          *v32 = v30;
        }
        if ( (unsigned __int64)v31 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v31);
        v23 = 0;
        goto LABEL_48;
      }
      if ( (unsigned int)(Value - 2) > 1 )
      {
        v29 = Value < 0;
        if ( Value > 0 )
        {
          v23 = (unsigned __int16)Value | 0x80070000;
          v29 = 1;
        }
        if ( v29 )
        {
          v25 = v23;
          v26 = 138LL;
          goto LABEL_29;
        }
      }
      v27 = hKey;
    }
    if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v27);
    Common::GlobalHeap::Free(v22);
  }
  v12 = (const unsigned __int16 *)*((_QWORD *)a1 + 1);
  if ( a2 )
  {
    v38 = 0;
    *(_OWORD *)P = 0LL;
    if ( v12 )
    {
      v13 = v12;
      v14 = 1073741822LL;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v14;
      }
      while ( v14 );
      v11 = v14 == 0 ? 0x80070057 : 0;
      if ( v14 )
      {
        v11 = Common::StringBuffer::SetValue((Common::StringBuffer *)P, v12, v14 != 0 ? 1073741822 - v14 : 0);
        if ( (v11 & 0x80000000) == 0 )
          goto LABEL_10;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20D,
          (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)v11);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v11);
LABEL_54:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
      return v11;
    }
    Common::StringBuffer::Clear((Common::StringBuffer *)P);
LABEL_10:
    for ( i = 0LL; !i; i = 1LL )
    {
      v16 = *a2;
      if ( !*a2 )
        break;
      v39[1] = P;
      v39[0] = &Common::StringBufferBuilder::`vftable';
      v39[2] = P;
      appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBufferBuilder *)v39, v16);
      v34 = appended;
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)appended);
        v11 = v34;
        goto LABEL_54;
      }
    }
    v17 = (struct Common::RegistryKey *)a6;
    v18 = (const WCHAR *)P[1];
    if ( (unsigned __int64)*a6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(*a6);
    *(_QWORD *)v17 = 0LL;
    v19 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v18, (__int64)v17, 0LL);
    v11 = v19;
    if ( v19 > 0 )
      v11 = (unsigned __int16)v19 | 0x80070000;
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( P[1] )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
      return 0LL;
    }
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    return v11;
  }
  v35 = Common::RegistryKey::Open(a6, HKEY_LOCAL_MACHINE, *((PCWSTR *)a1 + 1));
  if ( v35 < 0 )
    return (unsigned int)v35;
  return v7;
}

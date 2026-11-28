/*
 * XREFs of ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001D8A8
 * Callers:
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18001D7F4 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001B074.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18001B1CC (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18001DEC0 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18012ED5C (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetRegKeyContainingValue(
        Common **a1,
        const unsigned __int16 **a2,
        HKEY a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        HKEY *a6)
{
  int IsStateSeparationEnabled; // eax
  int v10; // ebx
  unsigned int v11; // esi
  const unsigned __int16 *v12; // r8
  int appended; // eax
  __int64 i; // rdi
  unsigned __int16 *v15; // rdx
  __int64 result; // rax
  int PersistedRegKeyPath; // eax
  PVOID v18; // rbx
  unsigned int v19; // edi
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  HKEY v23; // rcx
  LSTATUS Value; // eax
  bool v25; // sf
  HKEY v26; // rcx
  HKEY v27; // rdi
  HKEY *v28; // rsi
  __int64 v29; // rdx
  PVOID v30; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-38h] BYREF
  int v32; // [rsp+48h] [rbp-28h]
  _QWORD v33[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF

  hKey = a3;
  LOBYTE(hKey) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&hKey);
  v10 = IsStateSeparationEnabled;
  if ( IsStateSeparationEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled);
    return (unsigned int)v10;
  }
  v11 = a5;
  if ( (_BYTE)hKey )
  {
    v30 = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, a2, 1uLL, (unsigned __int16 **)&v30);
    v18 = v30;
    v19 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_39:
      Common::GlobalHeap::Free(v18);
      return v19;
    }
    hKey = 0LL;
    v20 = Common::RegistryKey::OpenIfExists(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)v30,
            v11 | 0x20019);
    v19 = v20;
    if ( v20 < 0 )
    {
      v21 = (unsigned int)v20;
      v22 = 134LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v21);
      v26 = hKey;
LABEL_37:
      if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v26);
      goto LABEL_39;
    }
    v23 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, 0LL, 0LL);
      v19 = Value;
      if ( !Value || Value == 234 )
      {
        v27 = hKey;
        v26 = 0LL;
        v28 = a6;
        hKey = 0LL;
        if ( *a6 != v27 )
        {
          if ( (unsigned __int64)*a6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            RegCloseKey(*a6);
            v26 = hKey;
          }
          *v28 = v27;
        }
        v19 = 0;
        goto LABEL_37;
      }
      if ( (unsigned int)(Value - 2) > 1 )
      {
        v25 = Value < 0;
        if ( Value > 0 )
        {
          v19 = (unsigned __int16)Value | 0x80070000;
          v25 = 1;
        }
        if ( v25 )
        {
          v21 = v19;
          v22 = 138LL;
          goto LABEL_27;
        }
      }
      v23 = hKey;
    }
    if ( (unsigned __int64)v23 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v23);
    Common::GlobalHeap::Free(v18);
  }
  v12 = (const unsigned __int16 *)a1[1];
  if ( a2 )
  {
    v32 = 0;
    *(_OWORD *)P = 0LL;
    appended = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v12);
    v10 = appended;
    if ( appended >= 0 )
    {
      for ( i = 0LL; !i; i = 1LL )
      {
        v15 = (unsigned __int16 *)*a2;
        if ( !*a2 )
          break;
        v33[1] = P;
        v33[0] = &Common::StringBufferBuilder::`vftable';
        v33[2] = P;
        appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBufferBuilder *)v33, v15);
        v10 = appended;
        if ( appended < 0 )
        {
          v29 = 158LL;
          goto LABEL_44;
        }
      }
      v10 = Common::RegistryKey::Open((Common::RegistryKey *)a6, HKEY_LOCAL_MACHINE, (PCWSTR)P[1], v11 | 0x20019);
      if ( v10 < 0 )
        goto LABEL_45;
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      return 0LL;
    }
    v29 = 155LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)appended);
LABEL_45:
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    return (unsigned int)v10;
  }
  result = Common::RegistryKey::Open((Common::RegistryKey *)a6, HKEY_LOCAL_MACHINE, v12, v11 | 0x20019);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}

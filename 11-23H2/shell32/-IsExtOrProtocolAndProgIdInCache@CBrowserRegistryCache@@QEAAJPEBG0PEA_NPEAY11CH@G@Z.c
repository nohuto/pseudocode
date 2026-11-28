/*
 * XREFs of ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x180554970
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18033FCD0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     ?TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UEAAJPEBG0PEAPEAG1@Z @ 0x18034D480 (-TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UEAAJPEBG0PEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180553DCC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
        CBrowserRegistryCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4,
        unsigned __int16 (*a5)[2][39])
{
  unsigned int v5; // ebx
  unsigned int v9; // eax
  unsigned __int16 *v10; // rcx
  signed int v11; // edi
  LPCWCH *v12; // rsi
  CBrowserRegistryCache *v13; // rcx
  __int64 v14; // r15
  int v15; // edi
  __int64 v16; // rsi
  __int64 v17; // r15

  v5 = 0;
  *a4 = 0;
  if ( a5 )
  {
    v9 = 0;
    v10 = (unsigned __int16 *)a5;
    do
    {
      ++v9;
      *v10 = 0;
      v10 += 39;
    }
    while ( v9 < 2 );
  }
  v11 = 0;
  v12 = (LPCWCH *)&c_browserExts;
  do
  {
    if ( CompareStringOrdinal(a2, -1, *v12, -1, 1) == 2 )
      break;
    ++v11;
    ++v12;
  }
  while ( (unsigned int)v11 < 2 );
  v14 = v11;
  if ( (unsigned __int64)v11 >= 2 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v15 = CBrowserRegistryCache::EnsureCache(v13, 0);
    if ( v15 >= 0 )
    {
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
      v16 = 0LL;
      if ( *((_QWORD *)&xmmword_1808265E0 + 1) )
      {
        v17 = 78 * v14;
        while ( CompareStringOrdinal(a3, -1, (LPCWCH)(v17 + *(_QWORD *)(xmmword_1808265E0 + 8 * v16) + 520LL), -1, 1) != 2 )
        {
          if ( (unsigned __int64)++v16 >= *((_QWORD *)&xmmword_1808265E0 + 1) )
            goto LABEL_16;
        }
        *a4 = 1;
        if ( a5 )
        {
          do
          {
            StringCchCopyW(
              (char *)(*a5)[v5],
              39LL,
              (char *)(78LL * (int)v5 + *(_QWORD *)(xmmword_1808265E0 + 8 * v16) + 520LL));
            ++v5;
          }
          while ( v5 < 2 );
        }
      }
LABEL_16:
      LeaveCriticalSection(&g_BrowserRegistryCache);
    }
  }
  return (unsigned int)v15;
}

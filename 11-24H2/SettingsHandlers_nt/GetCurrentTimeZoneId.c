/*
 * XREFs of GetCurrentTimeZoneId @ 0x180274AF8
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180136B80 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x180137030 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     CheckDstDisabledSetting @ 0x1802747CC (CheckDstDisabledSetting.c)
 *     ExtractTimeZoneId @ 0x180274A38 (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     DTZIEqual @ 0x180274938 (DTZIEqual.c)
 *     GetTimeZoneKey @ 0x1802752D0 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x180275308 (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x180275490 (StringCchCopyW.c)
 *     FindMatchingTimeZone @ 0x1802766D8 (FindMatchingTimeZone.c)
 *     memcmp_0 @ 0x1802AE69C (memcmp_0.c)
 */

__int64 __fastcall GetCurrentTimeZoneId(STRSAFE_LPWSTR pszDest, size_t cchDest)
{
  size_t v2; // r14
  HRESULT TimeZonesRoot; // ebx
  int v5; // eax
  int v6; // edi
  WCHAR *TimeZoneKeyName; // r8
  __int64 v8; // r11
  _TIME_DYNAMIC_ZONE_INFORMATION *p_pTimeZoneInformation; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  signed int LastError; // eax
  __int64 v23; // [rsp+20h] [rbp-E0h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-D8h] BYREF
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v26[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = (unsigned int)cchDest;
  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  *pszDest = 0;
  if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
  {
    LastError = GetLastError();
    TimeZonesRoot = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v23 = 0LL;
    TimeZonesRoot = GetTimeZonesRoot(&v23);
    if ( TimeZonesRoot >= 0 )
    {
      EnterCriticalSection(&stru_18040D9F0);
      if ( memcmp_0(&pTimeZoneInformation, &unk_18040DA18, 0x1B0uLL) )
      {
        LOBYTE(v5) = DTZIEqual((__int64)&pTimeZoneInformation, (__int64)&unk_18040DA18);
        if ( !v5 )
        {
          memset_0(v26, 0, sizeof(v26));
          v6 = 0;
          if ( pTimeZoneInformation.TimeZoneKeyName[0]
            && (hKey = 0LL, (int)GetTimeZoneKey(v23, pTimeZoneInformation.TimeZoneKeyName, &hKey) >= 0) )
          {
            v6 = 1;
            RegCloseKey(hKey);
          }
          else
          {
            TimeZonesRoot = FindMatchingTimeZone(v23, v26);
            if ( TimeZonesRoot < 0 )
            {
LABEL_17:
              LeaveCriticalSection(&stru_18040D9F0);
              return (unsigned int)TimeZonesRoot;
            }
          }
          TimeZoneKeyName = (WCHAR *)v26;
          if ( v6 )
            TimeZoneKeyName = pTimeZoneInformation.TimeZoneKeyName;
          TimeZonesRoot = StringCchCopyW(&pszSrc, 0x80uLL, (STRSAFE_LPCWSTR)TimeZoneKeyName);
          p_pTimeZoneInformation = &pTimeZoneInformation;
          v10 = (unsigned int)(v8 - 125);
          dword_18040DCC8 = v6 == 0;
          v11 = &unk_18040DA18;
          do
          {
            v12 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
            *v11 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
            v13 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
            v11[1] = v12;
            v14 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[22];
            v11[2] = v13;
            v15 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[30];
            v11[3] = v14;
            v16 = *(_OWORD *)&p_pTimeZoneInformation->StandardDate.wSecond;
            v11[4] = v15;
            v17 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[4];
            v11[5] = v16;
            v18 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[12];
            p_pTimeZoneInformation = (_TIME_DYNAMIC_ZONE_INFORMATION *)((char *)p_pTimeZoneInformation + v8);
            v11[6] = v17;
            v11 = (_OWORD *)((char *)v11 + v8);
            *(v11 - 1) = v18;
            --v10;
          }
          while ( v10 );
          v19 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
          *v11 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
          v20 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
          v11[1] = v19;
          v11[2] = v20;
          if ( TimeZonesRoot < 0 )
            goto LABEL_17;
        }
      }
      TimeZonesRoot = StringCchCopyW(pszDest, v2, &pszSrc);
      if ( TimeZonesRoot >= 0 && dword_18040DCC8 )
        TimeZonesRoot = 262660;
      goto LABEL_17;
    }
  }
  return (unsigned int)TimeZonesRoot;
}

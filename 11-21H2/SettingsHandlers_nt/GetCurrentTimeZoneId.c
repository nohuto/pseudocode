/*
 * XREFs of GetCurrentTimeZoneId @ 0x1801F23E4
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E0F28 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E15F0 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     CheckDstDisabledSetting @ 0x1801F20C0 (CheckDstDisabledSetting.c)
 *     ExtractTimeZoneId @ 0x1801F230C (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DTZIEqual @ 0x1801F2208 (DTZIEqual.c)
 *     GetTimeZoneKey @ 0x1801F2BD0 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F2C0C (GetTimeZonesRoot.c)
 *     FindMatchingTimeZone @ 0x1801F3E00 (FindMatchingTimeZone.c)
 *     memcmp_0 @ 0x1802350DF (memcmp_0.c)
 */

__int64 __fastcall GetCurrentTimeZoneId(char *a1, unsigned int a2)
{
  __int64 v2; // r14
  signed int TimeZonesRoot; // ebx
  int v5; // edi
  WCHAR *TimeZoneKeyName; // rdx
  __int64 v7; // r9
  signed __int64 v8; // rdx
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  _TIME_DYNAMIC_ZONE_INFORMATION *p_pTimeZoneInformation; // rdx
  __int64 v13; // rcx
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  signed int LastError; // eax
  __int64 v26; // [rsp+20h] [rbp-E0h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-D8h] BYREF
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v29[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = a2;
  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  *(_WORD *)a1 = 0;
  if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
  {
    LastError = GetLastError();
    TimeZonesRoot = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    TimeZonesRoot = GetTimeZonesRoot(&v26);
    if ( TimeZonesRoot >= 0 )
    {
      EnterCriticalSection(&stru_1803481A0);
      if ( memcmp_0(&pTimeZoneInformation, &unk_1803481C8, 0x1B0uLL)
        && !DTZIEqual((__int64)&pTimeZoneInformation, (__int64)&unk_1803481C8) )
      {
        memset_0(v29, 0, sizeof(v29));
        if ( pTimeZoneInformation.TimeZoneKeyName[0]
          && (int)GetTimeZoneKey(v26, pTimeZoneInformation.TimeZoneKeyName, &hKey) >= 0 )
        {
          v5 = 1;
          RegCloseKey(hKey);
        }
        else
        {
          TimeZonesRoot = FindMatchingTimeZone(v26, v29);
          v5 = 0;
          if ( TimeZonesRoot < 0 )
          {
LABEL_23:
            LeaveCriticalSection(&stru_1803481A0);
            return (unsigned int)TimeZonesRoot;
          }
        }
        TimeZoneKeyName = (WCHAR *)v29;
        if ( v5 )
          TimeZoneKeyName = pTimeZoneInformation.TimeZoneKeyName;
        v7 = 128LL;
        v8 = (char *)TimeZoneKeyName - (char *)word_180348378;
        v9 = word_180348378;
        do
        {
          if ( v7 == -2147483518 )
            break;
          v10 = *(unsigned __int16 *)((char *)v9 + v8);
          if ( !v10 )
            break;
          *v9++ = v10;
          --v7;
        }
        while ( v7 );
        v11 = v9 - 1;
        p_pTimeZoneInformation = &pTimeZoneInformation;
        if ( v7 )
          v11 = v9;
        v13 = 3LL;
        *v11 = 0;
        TimeZonesRoot = v7 == 0 ? 0x8007007A : 0;
        dword_180348478 = v5 == 0;
        v14 = &unk_1803481C8;
        do
        {
          v15 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
          *v14 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
          v16 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
          v14[1] = v15;
          v17 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[22];
          v14[2] = v16;
          v18 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[30];
          v14[3] = v17;
          v19 = *(_OWORD *)&p_pTimeZoneInformation->StandardDate.wSecond;
          v14[4] = v18;
          v20 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[4];
          v14[5] = v19;
          v21 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[12];
          p_pTimeZoneInformation = (_TIME_DYNAMIC_ZONE_INFORMATION *)((char *)p_pTimeZoneInformation + 128);
          v14[6] = v20;
          v14 += 8;
          *(v14 - 1) = v21;
          --v13;
        }
        while ( v13 );
        v22 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
        *v14 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
        v23 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
        v14[1] = v22;
        v14[2] = v23;
        if ( !v7 )
          goto LABEL_23;
      }
      TimeZonesRoot = StringCchCopyW(a1, v2, (char *)word_180348378);
      if ( TimeZonesRoot >= 0 && dword_180348478 )
        TimeZonesRoot = 262660;
      goto LABEL_23;
    }
  }
  return (unsigned int)TimeZonesRoot;
}

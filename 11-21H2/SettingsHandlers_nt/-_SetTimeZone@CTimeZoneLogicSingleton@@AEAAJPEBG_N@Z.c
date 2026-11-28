/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E13DC
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DFAC0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800DFCA0 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001BF24 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800DDFD4 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     GetCurrentTzObservanceInfo @ 0x1801F2E50 (GetCurrentTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F34E8 (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // si
  WCHAR *v4; // rdi
  signed int v7; // ebx
  __int64 v8; // rdx
  CTimeZoneLogicSingleton *v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  char v12; // bp
  __int64 v13; // rsi
  unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  signed __int64 v18; // r14
  WCHAR v19; // ax
  WCHAR *v20; // rax
  _BYTE v22[542]; // [rsp+30h] [rbp-368h] BYREF
  __int16 v23; // [rsp+24Eh] [rbp-14Ah]
  unsigned __int16 v24[128]; // [rsp+260h] [rbp-138h] BYREF

  v3 = word_180334A18;
  v4 = word_180334A1A;
  v7 = 0;
  if ( CompareStringW(0x7Fu, 0, a2, -1, word_180334A1A, -1) == 2 )
  {
    v12 = 0;
    if ( a3 == v3 )
      return (unsigned int)v7;
  }
  else
  {
    v12 = 1;
  }
  if ( CTimeZoneLogicSingleton::CanModifyTimeZone(v9, v8, v10, v11) )
  {
    memset_0(v24, 0, sizeof(v24));
    v13 = 128LL;
    v14 = v24;
    v15 = 128LL;
    do
    {
      if ( v15 == -2147483518 )
        break;
      v16 = *(unsigned __int16 *)((char *)v14 + (char *)a2 - (char *)v24);
      if ( !v16 )
        break;
      *v14++ = v16;
      --v15;
    }
    while ( v15 );
    v17 = v14 - 1;
    if ( v15 )
      v17 = v14;
    *v17 = 0;
    v7 = v15 == 0 ? 0x8007007A : 0;
    if ( v15 )
    {
      if ( a3 || (v7 = StringCchCatW(v24, 128LL, (char *)L"_dstoff"), v7 >= 0) )
      {
        v7 = SetSystemTimeZone(v24);
        if ( v7 >= 0 )
        {
          if ( v12 )
          {
            if ( (int)GetCurrentTzObservanceInfo((unsigned __int16 *)a2, v22) >= 0 )
              *(&word_180334A18 + 1) = v23 != 0;
            v18 = (char *)a2 - (char *)word_180334A1A;
            do
            {
              if ( v13 == -2147483518 )
                break;
              v19 = *(WCHAR *)((char *)v4 + v18);
              if ( !v19 )
                break;
              *v4++ = v19;
              --v13;
            }
            while ( v13 );
            v20 = v4 - 1;
            if ( v13 )
              v20 = v4;
            *v20 = 0;
          }
          word_180334A18 = a3;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)v7;
}

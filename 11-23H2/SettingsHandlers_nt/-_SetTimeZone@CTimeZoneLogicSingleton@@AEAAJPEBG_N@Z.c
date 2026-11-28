/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800DC688
 * Callers:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800DAEA8 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800DAFB8 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001FAD4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800D8D88 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     DoesTimeZoneUseDst @ 0x180222C58 (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x180223318 (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // r14
  int v6; // ebx
  __int64 v7; // rdx
  CTimeZoneLogicSingleton *v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  char v11; // si
  _DWORD v13[4]; // [rsp+30h] [rbp-138h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = word_180386F28;
  v6 = 0;
  if ( CompareStringW(0x7Fu, 0, a2, -1, word_180386F2A, -1) == 2 )
  {
    v11 = 0;
    if ( a3 == v3 )
      return (unsigned int)v6;
  }
  else
  {
    v11 = 1;
  }
  if ( CTimeZoneLogicSingleton::CanModifyTimeZone(v8, v7, v9, v10) )
  {
    memset_0(pszSrc, 0, sizeof(pszSrc));
    v6 = StringCchCopyW(pszSrc, 0x80uLL, (size_t *)a2);
    if ( v6 >= 0 )
    {
      if ( a3 || (v6 = StringCchCatW(pszSrc, 128LL, L"_dstoff"), v6 >= 0) )
      {
        v6 = SetSystemTimeZone(pszSrc);
        if ( v6 >= 0 )
        {
          if ( v11 )
          {
            if ( (int)DoesTimeZoneUseDst(a2, v13, 0LL) >= 0 )
              *(&word_180386F28 + 1) = v13[0] != 0;
            StringCchCopyW((unsigned __int16 *)word_180386F2A, 0x80uLL, (size_t *)a2);
          }
          word_180386F28 = a3;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)v6;
}

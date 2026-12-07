/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z
 * Callers:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z
 * Callees:
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DoesTimeZoneUseDst
 *     memset_0
 *     SetSystemTimeZone
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // bp
  int v6; // ebx
  CTimeZoneLogicSingleton *v7; // rcx
  int v8; // r14d
  BOOL v10; // [rsp+30h] [rbp-138h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = word_1803F9828;
  v6 = 0;
  v8 = CompareStringW(0x7Fu, 0, a2, -1, word_1803F982A, -1);
  if ( v8 != 2 || a3 != v3 )
  {
    if ( CTimeZoneLogicSingleton::CanModifyTimeZone(v7) )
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
            if ( v8 != 2 )
            {
              v10 = 0;
              if ( (int)DoesTimeZoneUseDst(a2, &v10, 0LL) >= 0 )
              {
                *(&word_1803F9828 + 1) = v10;
              }
              StringCchCopyW(word_1803F982A, 0x80uLL, (size_t *)a2);
            }
            word_1803F9828 = a3;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)v6;
}

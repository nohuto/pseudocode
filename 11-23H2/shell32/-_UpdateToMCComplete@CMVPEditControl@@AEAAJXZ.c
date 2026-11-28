/*
 * XREFs of ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180423AA4
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180420E78 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x18042381C (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18041DE44 (-_CanShowMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041F244 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18041F708 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180420198 (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180423774 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_UpdateToMCComplete(LPVOID *this)
{
  unsigned int CanShowMCComplete; // esi
  WCHAR *v3; // rdi
  int v4; // eax
  int v5; // ecx
  const WCHAR *lpString2; // rbp
  LCID ThreadLocale; // eax
  WPARAM cpMin; // r8
  HWND v9; // rcx
  struct _charrange v11; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-20h] BYREF

  CanShowMCComplete = CMVPEditControl::_CanShowMCComplete((CMVPEditControl *)this);
  if ( !CanShowMCComplete )
  {
    CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
    lpString = 0LL;
    if ( (int)CMVPEditControl::_GetCurrentSegment((CMVPEditControl *)this, (char **)&lpString, &v11) < 0 )
    {
      CMVPEditControl::_HideMCComplete((CMVPEditControl *)this);
    }
    else
    {
      v3 = (WCHAR *)lpString;
      if ( lstrlenW(lpString) )
      {
        CMVPEditControl::_GetCharacterSelRange((HWND *)this, (struct _charrange *)&lpString);
        v4 = *((_DWORD *)this + 171);
        v5 = *((_DWORD *)this + 170);
        if ( v4 <= v5 || (int)lpString < v5 || SHIDWORD(lpString) > v4 )
        {
          lpString2 = (const WCHAR *)this[81];
          if ( !lpString2
            || (ThreadLocale = GetThreadLocale(), CompareStringW(ThreadLocale, 1u, v3, -1, lpString2, -1) != 2) )
          {
            CoTaskMemFree(this[82]);
            cpMin = v11.cpMin;
            v9 = (HWND)this[43];
            this[82] = v3;
            v3 = 0LL;
            PostMessageW(v9, 0x400u, cpMin, 0LL);
          }
        }
      }
      CoTaskMemFree(v3);
    }
  }
  return CanShowMCComplete;
}

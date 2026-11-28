/*
 * XREFs of ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x1803991CC
 * Callers:
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x1803992F0 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180399498 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CInputLimiter::IsValidChar(CInputLimiter *this, WCHAR a2)
{
  unsigned int v2; // ebx
  WORD v4; // ax
  int v5; // ecx
  PWSTR v6; // rax
  WORD v8; // [rsp+30h] [rbp-28h] BYREF
  WCHAR v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v9 = a2;
  if ( (*((_BYTE *)this + 8) & 2) != 0 )
  {
    v8 = 0;
    v4 = 0;
    if ( (*((_WORD *)this + 12) & 0x1FF) != 0 )
    {
      GetStringTypeExW(0x400u, 1u, &v9, 1, &v8);
      v4 = v8;
      a2 = v9;
    }
    if ( (v4 & *((_WORD *)this + 12)) != 0 )
    {
      return (*((_DWORD *)this + 2) & 1) == 0;
    }
    else
    {
      v5 = *((_DWORD *)this + 6);
      if ( (v5 & 0x10000) != 0 && (unsigned __int16)(a2 - 48) <= 1u
        || (v5 & 0x20000) != 0 && (unsigned __int16)(a2 - 48) <= 7u
        || (v5 & 0x100000) != 0 && (unsigned __int16)(a2 - 65) <= 0x19u )
      {
        v2 = 1;
      }
      else if ( (v5 & 0x200000) != 0 && (unsigned __int16)(a2 - 97) <= 0x19u )
      {
        v2 = 1;
      }
      if ( (*((_BYTE *)this + 8) & 1) != 0 )
        v2 ^= 1u;
    }
  }
  else
  {
    v6 = StrChrW(*((PCWSTR *)this + 3), a2);
    if ( (*((_BYTE *)this + 8) & 1) != 0 )
      LOBYTE(v2) = v6 == 0LL;
    else
      LOBYTE(v2) = v6 != 0LL;
  }
  return v2;
}

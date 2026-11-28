/*
 * XREFs of ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z @ 0x1805B52C4
 * Callers:
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1805B4998 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801A5D02 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 */

__int64 __fastcall CACWordBreaker::_BreakPhrases(HDPA *this, unsigned __int16 *a2)
{
  int appended; // edi
  _WORD *v5; // rbp
  PWSTR v6; // rax
  const WCHAR *v7; // rbx
  int v9; // eax
  PWSTR v10; // rax
  PWSTR v11; // rsi
  LPWSTR ppwsz; // [rsp+20h] [rbp-38h] BYREF

  appended = 0;
  while ( 1 )
  {
    v10 = StrChrW(a2, 0x22u);
    v11 = v10;
    if ( !v10 )
      break;
    v5 = v10 + 1;
    v6 = StrChrW(v10 + 1, 0x22u);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0;
      v7 = v6 + 1;
    }
    else
    {
      *v11 = 0;
    }
    if ( *v5 )
    {
      appended = SHStrDupW(v11 + 1, &ppwsz);
      if ( appended >= 0 )
      {
        StrTrimW(ppwsz, L" ");
        if ( *ppwsz )
        {
          appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                       this + 3,
                       ppwsz,
                       0LL);
          if ( appended < 0 )
          {
            CoTaskMemFree(ppwsz);
            return (unsigned int)appended;
          }
        }
        else
        {
          CoTaskMemFree(ppwsz);
        }
      }
    }
    if ( !v7 )
      return (unsigned int)appended;
    v9 = lstrlenW(v7);
    memmove_0(v11, v7, 2LL * (v9 + 1));
    a2 = v11;
  }
  return (unsigned int)appended;
}

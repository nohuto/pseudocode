/*
 * XREFs of ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1804236A8
 * Callers:
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x180423854 (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B6A08 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z @ 0x180421498 (-_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1804233E0 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180423ABC (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_RespondToNewFreeText(CMVPEditControl *this)
{
  LONG v2; // ebx
  int v3; // ebp
  LONG v4; // eax
  __int64 v5; // r14
  __int64 v6; // rcx
  unsigned __int64 v7; // r13
  WCHAR *i; // rsi
  void *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r15
  unsigned __int16 *v14; // rbx
  __int64 v15; // rsi
  int v16; // eax
  int v17; // [rsp+60h] [rbp+8h]
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v17 >= 0 )
  {
    do
    {
      v4 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3);
      v5 = v4;
      if ( v4 > v2 )
      {
        v6 = *((_QWORD *)this + 78);
        v7 = v6 + 2LL * v4;
        for ( i = (WCHAR *)(v6 + 2LL * v2); ; ++i )
        {
          if ( (unsigned __int64)i >= v7 )
          {
            CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v2, v5, &pszStart);
            goto LABEL_15;
          }
          if ( !IsCharSpaceW(*i) && !StrChrIW(*((PCWSTR *)this + 55), *i) )
            break;
        }
        if ( (unsigned int)CMVPEditControl::_NeedsDelimiter(this, v2, v5)
          && _AllocArray<unsigned short,CTCoAllocPolicy>(v9, 1u, *((unsigned int *)this + 108), &pv) >= 0 )
        {
          v10 = *((_QWORD *)this + 78);
          v11 = v10 + 2LL * v2;
          v12 = v10 + 2 * v5;
          if ( v12 > v11 )
          {
            do
            {
              v13 = v12 - 2;
              if ( !IsCharSpaceW(*(_WORD *)(v12 - 2)) )
                break;
              v12 -= 2LL;
            }
            while ( v13 > v11 );
          }
          v14 = (unsigned __int16 *)pv;
          v15 = (__int64)(v12 - *((_QWORD *)this + 78)) >> 1;
          StringCchPrintfW(
            (unsigned __int16 *)pv,
            *((unsigned int *)this + 108),
            *((const unsigned __int16 **)this + 53),
            **((unsigned __int16 **)this + 55));
          CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v15, v5, v14);
          CoTaskMemFree(v14);
        }
      }
LABEL_15:
      v16 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3++);
      v2 = v16 + 1;
    }
    while ( v3 <= v17 );
  }
}

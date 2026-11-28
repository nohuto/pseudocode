/*
 * XREFs of ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1804B27EC
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1804B24E0 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1804B25A0 (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelFolder::_TrimSpaces(CControlPanelFolder *this, unsigned __int16 *a2)
{
  unsigned __int16 v2; // cx
  unsigned __int16 *v3; // r8
  unsigned __int16 *v4; // r9
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rdx
  bool v7; // zf
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax

  v2 = *a2;
  v3 = a2;
  v4 = a2;
  if ( *a2 )
  {
    v5 = *a2;
    do
    {
      v2 = v5;
      if ( v5 != 32 )
        break;
      v2 = *++v3;
      v5 = *v3;
    }
    while ( *v3 );
  }
  v6 = 0LL;
  while ( v2 )
  {
    v7 = v2 == 32;
    *v4 = v2;
    v8 = v4;
    v2 = *++v3;
    if ( v7 )
      v8 = v6;
    v6 = v8;
    ++v4;
  }
  v9 = v6 + 1;
  if ( !v6 )
    v9 = v4;
  *v9 = 0;
}

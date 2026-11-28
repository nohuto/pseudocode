/*
 * XREFs of ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802B62AC
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3D34 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18002AAFC (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18002AD3C (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802B5CC0 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     GetSupportedProtocols @ 0x1802B7438 (GetSupportedProtocols.c)
 */

__int64 __fastcall CAppPathReader::GetSupportedProtocols(CAppPathReader *this, char *a2)
{
  int SupportedProtocols; // ebx
  __int64 v5; // rcx
  signed __int64 v6; // rdx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax

  SupportedProtocols = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( SupportedProtocols < 0
    || (SupportedProtocols = GetSupportedProtocols(*(_QWORD *)this, a2), SupportedProtocols < 0) )
  {
    if ( (int)CAppPathReader::_EnsureHKLMPathKey(this) < 0
      || (SupportedProtocols = GetSupportedProtocols(*((_QWORD *)this + 2), a2), SupportedProtocols < 0) )
    {
      if ( (unsigned int)CAppPathReader::DoesValueExist((HKEY *)this, L"UseURL") )
      {
        v5 = 512LL;
        v6 = (char *)L"http:https:file:" - a2;
        do
        {
          if ( v5 == -2147483134 )
            break;
          v7 = *(_WORD *)&a2[v6];
          if ( !v7 )
            break;
          *(_WORD *)a2 = v7;
          a2 += 2;
          --v5;
        }
        while ( v5 );
        v8 = (unsigned __int16 *)(a2 - 2);
        if ( v5 )
          v8 = (unsigned __int16 *)a2;
        SupportedProtocols = v5 == 0 ? 0x8007007A : 0;
        *v8 = 0;
      }
    }
  }
  return (unsigned int)SupportedProtocols;
}

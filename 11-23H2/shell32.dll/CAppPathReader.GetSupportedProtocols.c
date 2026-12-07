/*
 * XREFs of ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     GetSupportedProtocols
 */

__int64 __fastcall CAppPathReader::GetSupportedProtocols(HKEY *this, char *a2)
{
  signed int SupportedProtocols; // ebx
  __int64 v5; // rcx
  signed __int64 v6; // rdx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax

  SupportedProtocols = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( SupportedProtocols < 0
    || (SupportedProtocols = GetSupportedProtocols(*this, (wchar_t *)a2), SupportedProtocols < 0) )
  {
    if ( (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) < 0
      || (SupportedProtocols = GetSupportedProtocols(this[2], (wchar_t *)a2), SupportedProtocols < 0) )
    {
      if ( CAppPathReader::DoesValueExist(this, L"UseURL") )
      {
        v5 = 512LL;
        v6 = (char *)L"http:https:file:" - a2;
        do
        {
          if ( v5 == -2147483134 )
          {
            break;
          }
          v7 = *(_WORD *)&a2[v6];
          if ( !v7 )
          {
            break;
          }
          *(_WORD *)a2 = v7;
          a2 += 2;
          --v5;
        }
        while ( v5 );
        v8 = (unsigned __int16 *)(a2 - 2);
        if ( v5 )
        {
          v8 = (unsigned __int16 *)a2;
        }
        SupportedProtocols = v5 == 0 ? 0x8007007A : 0;
        *v8 = 0;
      }
    }
  }
  return (unsigned int)SupportedProtocols;
}

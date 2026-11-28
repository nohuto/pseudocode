/*
 * XREFs of ?GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z @ 0x18053EC2C
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x18053EDF8 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x18053FE14 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

const unsigned __int16 *__fastcall GetCommandName(
        const unsigned __int16 *a1,
        const struct _DDECOMMANDINFO *a2,
        unsigned int *a3)
{
  unsigned int v3; // esi
  const WCHAR **v4; // r14
  WCHAR *v6; // rax
  const WCHAR *v7; // rbp
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rax

  v3 = 0;
  v4 = (const WCHAR **)&off_18062C7C0;
  v6 = (WCHAR *)SkipWhite(a1);
  v7 = v6;
  while ( 1 )
  {
    v8 = v6;
    if ( !IsCharAlphaW(*v6) )
      break;
    v6 = CharNextW(v8);
  }
  *a3 = -1;
  v9 = L"CreateGroup";
  if ( L"CreateGroup" )
  {
    while ( StrCmpNICW(v9, v7, v8 - v7) )
    {
      v4 += 2;
      ++v3;
      v9 = *v4;
      if ( !*v4 )
        return v8;
    }
    *a3 = v3;
  }
  return v8;
}

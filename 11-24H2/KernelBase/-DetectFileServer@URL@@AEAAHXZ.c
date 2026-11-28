/*
 * XREFs of ?DetectFileServer@URL@@AEAAHXZ @ 0x180036300
 * Callers:
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800362A0 (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036200 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectFileServer(URL *this)
{
  const unsigned __int16 *v1; // r10
  URL *v2; // r9
  const unsigned __int16 *i; // r8
  unsigned __int16 v4; // dx
  __int16 v5; // dx
  const unsigned __int16 *Char; // rax
  URL *v8; // r8

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  v2 = this;
  for ( i = v1; ; ++i )
  {
    v4 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v4 == 14 )
      break;
  }
  if ( (unsigned __int16)(v4 - 97) > 0x19u && (unsigned __int16)(v4 - 65) > 0x19u )
    goto LABEL_10;
  v8 = (URL *)(i + 1);
  for ( this = v8; ; this = (URL *)((char *)this + 2) )
  {
    v5 = *(_WORD *)this;
    if ( ((*(_WORD *)this - 9) & 0xFFFA) != 0 || v5 == 14 )
      break;
  }
  if ( v5 == 58 )
    goto LABEL_14;
  while ( ((*(_WORD *)v8 - 9) & 0xFFFA) == 0 && *(_WORD *)v8 != 14 )
    v8 = (URL *)((char *)v8 + 2);
  if ( *(_WORD *)v8 == 124 )
  {
LABEL_14:
    *((_DWORD *)v2 + 5) |= 0x10000000u;
  }
  else
  {
LABEL_10:
    Char = URL::NextChar(this, v1);
    if ( *Char != 92 && *Char != 47 )
      return 0LL;
  }
  return 1LL;
}

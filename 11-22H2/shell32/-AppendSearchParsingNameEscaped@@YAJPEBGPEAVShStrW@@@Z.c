/*
 * XREFs of ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x18064E464
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18064EAE8 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1801DB590 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall AppendSearchParsingNameEscaped(unsigned __int16 *a1, struct ShStrW *a2)
{
  __int64 result; // rax
  unsigned __int16 v5; // r8
  int v6; // esi
  unsigned int v7; // edi
  unsigned __int16 v8; // [rsp+20h] [rbp-38h] BYREF

  result = 0LL;
  do
  {
    v5 = *a1;
    if ( !*a1 )
      break;
    v6 = 0;
    v7 = 0;
    while ( v7 < 7 )
    {
      if ( v5 == *((_WORD *)&unk_180710AA0 + 8 * v7) )
      {
        v6 = 1;
        result = ShStrW::Append(a2, *((const unsigned __int16 **)&unk_180710AA0 + 2 * v7 + 1), 0xFFFFFFFF);
        v5 = *a1;
      }
      ++v7;
      if ( v6 )
        goto LABEL_10;
    }
    v8 = v5;
    result = ShStrW::Append(a2, &v8, 1u);
LABEL_10:
    ++a1;
  }
  while ( (int)result >= 0 );
  return result;
}

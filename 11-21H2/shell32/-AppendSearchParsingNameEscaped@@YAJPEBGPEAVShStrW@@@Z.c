/*
 * XREFs of ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x180595BB4
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180596218 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18059469C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall AppendSearchParsingNameEscaped(unsigned __int16 *a1, struct ShStrW *a2)
{
  HRESULT i; // r8d
  unsigned int j; // ecx
  unsigned __int16 *v6; // rdx
  unsigned int v7; // r8d
  unsigned __int16 v9; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; i >= 0; i = ShStrW::Append(a2, v6, v7) )
  {
    if ( !*a1 )
      break;
    for ( j = 0; j < 7; ++j )
    {
      if ( *a1 == *((_WORD *)&unk_18065C920 + 8 * j) )
      {
        v6 = (unsigned __int16 *)*((_QWORD *)&unk_18065C920 + 2 * j + 1);
        v7 = -1;
        goto LABEL_9;
      }
    }
    v6 = &v9;
    v9 = *a1;
    v7 = 1;
LABEL_9:
    ++a1;
  }
  return (unsigned int)i;
}

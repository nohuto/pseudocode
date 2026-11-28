/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BA14 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180023724 (-IsDrive@@YAHPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     PathIsUNCW @ 0x180026B30 (PathIsUNCW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800F468E (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall WininetCopyUrlForParse(char **this, unsigned __int16 *lpString)
{
  unsigned int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  char *v8; // rcx
  unsigned __int64 v9; // r8
  signed __int64 v10; // r14
  __int16 v11; // ax
  char *v12; // rax

  if ( (unsigned int)IsDrive(lpString) || PathIsUNCW(lpString) )
  {
    ShStrW::Reset((ShStrW *)this);
    v5 = lstrlenW(L"file://");
    v6 = v5;
    if ( v5 )
    {
      if ( (int)ShStrW::SetSize((ShStrW *)this, v5 + 1) >= 0 )
      {
        v7 = *((unsigned int *)this + 36);
        v8 = this[17];
        if ( *((_DWORD *)this + 36) )
        {
          if ( v7 <= 0x7FFFFFFF && v6 <= 0x7FFFFFFE )
          {
            v9 = v6 - v7;
            v10 = (char *)L"file://" - v8;
            do
            {
              if ( !(v9 + v7) )
                break;
              v11 = *(_WORD *)&v8[v10];
              if ( !v11 )
                break;
              *(_WORD *)v8 = v11;
              v8 += 2;
              --v7;
            }
            while ( v7 );
            v12 = v8 - 2;
            if ( v7 )
              v12 = v8;
            *(_WORD *)v12 = 0;
          }
          else
          {
            *(_WORD *)v8 = 0;
          }
        }
      }
    }
    else
    {
      ResultFromKnownLastError();
    }
    return ShStrW::Append((ShStrW *)this, lpString, 0xFFFFFFFF);
  }
  else
  {
    ShStrW::Reset((ShStrW *)this);
    return ShStrW::_SetStr(this, lpString);
  }
}

/*
 * XREFs of ?GetSystemDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall CAutoplayContentHandler::GetSystemDefaultHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _WORD *v5; // rax
  _WORD *v6; // rcx
  __int64 v7; // r8
  _WORD *v8; // rdx
  __int64 i; // r9
  __int16 v10; // r10
  _WORD *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rdi

  v3 = 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoAutorun) == 2 )
  {
    *a3 = 0LL;
    if ( is_mul_ok(0xAuLL, 2uLL) )
    {
      v5 = CoTaskMemAlloc(0x14uLL);
      *a3 = v5;
      v6 = v5;
      if ( v5 )
      {
        v7 = 10LL;
        v8 = v5;
        for ( i = 0LL; v7 != 1; ++i )
        {
          v10 = *(_WORD *)((char *)v8 + (char *)L"MSAutoRun" - (char *)v5);
          if ( !v10 )
          {
            break;
          }
          *v8 = v10;
          --v7;
          ++v8;
        }
        v11 = v8 - 1;
        if ( v7 )
        {
          v11 = v8;
        }
        *v11 = 0;
        v12 = i - 1;
        if ( v7 )
        {
          v12 = i;
        }
        v13 = 10 - v12;
        if ( v7 && v13 > 1 && 2 * v13 > 2 )
        {
          memset_0(&v6[v12 + 1], 0, 2 * v13 - 2);
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return 1;
  }
  return v3;
}

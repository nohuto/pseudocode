/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x180437560
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x18043C580 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  _WORD *v9; // rax
  _WORD *v10; // rcx
  __int64 v11; // r8
  _WORD *v12; // rdx
  __int64 i; // r9
  __int16 v14; // r10
  _WORD *v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rdi

  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 2 )
  {
    v8 = 0;
    *a4 = 0LL;
    if ( is_mul_ok(0xAuLL, 2uLL) )
    {
      v9 = CoTaskMemAlloc(0x14uLL);
      *a4 = v9;
      v10 = v9;
      if ( v9 )
      {
        v11 = 10LL;
        v12 = v9;
        for ( i = 0LL; v11 != 1; ++i )
        {
          v14 = *(_WORD *)((char *)v12 + (char *)L"MSAutoRun" - (char *)v9);
          if ( !v14 )
            break;
          *v12 = v14;
          --v11;
          ++v12;
        }
        v15 = v12 - 1;
        if ( v11 )
          v15 = v12;
        *v15 = 0;
        v16 = i - 1;
        if ( v11 )
          v16 = i;
        v17 = 10 - v16;
        if ( v11 && v17 > 1 && 2 * v17 > 2 )
          memset_0(&v10[v16 + 1], 0, 2 * v17 - 2);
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
    if ( !a3 )
      a3 = *((_QWORD *)&unk_18070B260 + 5 * *(int *)(a1 + 12) + 3);
    return (unsigned int)_GetDefaultHandler(a2, *((_QWORD *)&unk_18070B260 + 5 * *(int *)(a1 + 12) + 2), a3, a4);
  }
  return v8;
}

/*
 * XREFs of ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x18053CD7C
 * Callers:
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1802B4690 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18053CB70 (-OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x18053CC54 (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 */

__int64 __fastcall _OpenStaticSource(const struct STATICKEY_ *a1, const unsigned __int16 *a2, struct IQuerySource **a3)
{
  __int64 result; // rax
  _DWORD *v5; // rax
  struct STATICKEY_ *v6; // [rsp+40h] [rbp+18h] BYREF
  _DWORD *v7; // [rsp+48h] [rbp+20h]

  *a3 = 0LL;
  result = _GetStaticKey(a1, a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &CStaticSource::`vftable';
      *((_QWORD *)v5 + 2) = v6;
    }
    *a3 = (struct IQuerySource *)v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}

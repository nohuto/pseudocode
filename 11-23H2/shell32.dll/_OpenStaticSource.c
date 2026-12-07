/*
 * XREFs of ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z
 * Callers:
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ
 *     ?OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z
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

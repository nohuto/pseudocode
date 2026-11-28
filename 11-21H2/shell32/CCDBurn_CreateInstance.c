/*
 * XREFs of CCDBurn_CreateInstance @ 0x18007CB60
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007CBF0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCDBurn_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCDBurn *v6; // rax
  CCDBurn *v7; // rax
  CCDBurn *v8; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CCDBurn *)operator new(0x420uLL);
    if ( v6 )
    {
      v7 = CCDBurn::CCDBurn(v6);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_180611E10, a2, a3);
        CCDBurn::Release(v8);
      }
    }
  }
  return v5;
}

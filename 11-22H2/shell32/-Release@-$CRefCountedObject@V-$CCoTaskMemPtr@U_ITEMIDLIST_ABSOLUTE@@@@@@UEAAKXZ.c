/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@UEAAKXZ @ 0x1804BB170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  void *v3; // rcx

  v2 = _InterlockedDecrement(a1 + 4);
  if ( !v2 && a1 )
  {
    v3 = (void *)*((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = 0LL;
    CoTaskMemFree(v3);
    operator delete((void *)a1);
  }
  return v2;
}

/*
 * XREFs of ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x1804BAF64
 * Callers:
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x1804BB274 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 *     SHCompareIDsFull @ 0x180326B40 (SHCompareIDsFull.c)
 */

int __fastcall DSA_CompareHandlerInfo(const struct HANDLERINFO *a1, const struct HANDLERINFO *a2, char a3)
{
  int result; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  result = *((_DWORD *)a1 + 15) - *((_DWORD *)a2 + 15);
  v7 = result;
  if ( !result && (a3 & 2) != 0 )
  {
    result = memcmp_0((char *)a1 + 16, (char *)a2 + 16, 0x10uLL);
    v7 = result;
  }
  if ( !result && (a3 & 1) != 0 )
  {
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)a2 )
        return StrCmpICW(*(LPCWSTR *)a1, *(LPCWSTR *)a2);
    }
    else if ( !*(_QWORD *)a2 )
    {
      SHCompareIDsFull(
        0x10000000LL,
        *((struct _ITEMIDLIST_RELATIVE **)a1 + 1),
        *((struct _ITEMIDLIST_RELATIVE **)a2 + 1),
        &v7);
      return v7;
    }
    return *(_QWORD *)a1 != 0LL ? 1 : -1;
  }
  return result;
}

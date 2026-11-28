/*
 * XREFs of _CopyDataOut @ 0x1805564B0
 * Callers:
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180555B00 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 */

__int64 __fastcall CopyDataOut(char a1, __int64 a2, void *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int *v5; // rbx
  unsigned int v7; // eax
  bool v8; // cf
  __int64 result; // rax

  v4 = 0;
  v5 = (unsigned int *)(a2 + 4);
  if ( !a3 )
  {
    v4 = 1;
    goto LABEL_10;
  }
  v7 = *a4;
  if ( a1 )
  {
    v8 = v7 < *v5;
    if ( v7 < *v5 )
    {
      v4 = -2147467261;
      goto LABEL_10;
    }
  }
  else
  {
    v8 = v7 < *v5;
  }
  if ( !v8 )
    v7 = *v5;
  memcpy_0(a3, (const void *)(a2 + 8), v7);
LABEL_10:
  result = v4;
  *a4 = *v5;
  return result;
}

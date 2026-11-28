/*
 * XREFs of GetPackageGlobalizationProperty @ 0x18008A100
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall GetPackageGlobalizationProperty(__int64 a1, int a2, _DWORD *a3, int *a4)
{
  int v6; // edx
  int v7; // ebx
  int v8; // ebx
  __int64 result; // rax

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v6 = a2 - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = *(_DWORD *)(a1 + 8) >> 1;
      goto LABEL_8;
    }
    return 87LL;
  }
  v7 = *(_DWORD *)(a1 + 8);
LABEL_8:
  v8 = v7 & 1;
  if ( *a3 < 4u )
  {
    *a3 = 4;
    return 122LL;
  }
  else
  {
    memset_0(a4, 0, (unsigned int)*a3);
    *a4 = v8;
    result = 0LL;
    *a3 = 4;
  }
  return result;
}

/*
 * XREFs of GetPackageSecurityProperty @ 0x1800055C0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall GetPackageSecurityProperty(unsigned __int16 *a1, int a2, unsigned int *a3, void *a4)
{
  int v5; // edx
  int v6; // edx
  unsigned int v7; // ebx
  int *v8; // rdx
  int v10; // edx
  int v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      v7 = a1[6];
      v8 = (int *)((unsigned __int64)(a1 + 10) & -(__int64)((_WORD)v7 != 0));
      goto LABEL_8;
    }
    v10 = v6 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v7 = a1[8];
        v8 = (int *)((char *)a1 + a1[6] + 20);
        goto LABEL_8;
      }
      return 87LL;
    }
    v8 = &v11;
    v11 = a1[7];
  }
  else
  {
    v8 = (int *)(a1 + 4);
  }
  v7 = 4;
LABEL_8:
  if ( *a3 < v7 )
  {
    *a3 = v7;
    return 122LL;
  }
  else
  {
    if ( v7 )
      memcpy_0(a4, v8, v7);
    *a3 = v7;
    return 0LL;
  }
}

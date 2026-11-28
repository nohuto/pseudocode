/*
 * XREFs of PackageFamilyNameFromIdA_0 @ 0x18016146C
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x18015E530 (PackageFamilyNameFromFullNameA.c)
 *     PackageFamilyNameFromIdA @ 0x18015E5C0 (PackageFamilyNameFromIdA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180160B24 @ 0x180160B24 (sub_180160B24.c)
 *     sub_180161000 @ 0x180161000 (sub_180161000.c)
 *     sub_180161050 @ 0x180161050 (sub_180161050.c)
 */

__int64 __fastcall PackageFamilyNameFromIdA_0(__int64 a1, _DWORD *a2, void *a3)
{
  char *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _BYTE *v9; // r11
  int v10; // edi
  const void *v12; // r11
  __int64 v14; // rdi
  unsigned int Size[4]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE Src[64]; // [rsp+30h] [rbp-50h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset(Src, 0, sizeof(Src));
  v6 = *(char **)(a1 + 16);
  Size[0] = 0;
  if ( !sub_180160B24(v6, v7, Size, Src) )
    return 87LL;
  v8 = Size[0];
  Size[0] = 0;
  v9 = *(_BYTE **)(a1 + 40);
  Src[v8] = 95;
  v10 = v8 + 1;
  if ( !(v9 ? sub_180161000(v9, Size) : sub_180161050(*(_BYTE **)(a1 + 24), Size)) )
    return 87LL;
  if ( *a2 >= (unsigned int)(v10 + 14) )
  {
    if ( v12 )
    {
      memcpy(&Src[v10], v12, Size[0]);
      v14 = (unsigned int)(v10 + 13);
      memcpy(a3, Src, (unsigned int)v14);
      *((_BYTE *)a3 + v14) = 0;
      *a2 = v14 + 1;
      return 0LL;
    }
    else
    {
      return 50LL;
    }
  }
  else
  {
    *a2 = v10 + 14;
    return 122LL;
  }
}

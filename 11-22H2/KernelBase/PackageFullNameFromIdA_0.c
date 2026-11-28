/*
 * XREFs of PackageFullNameFromIdA_0 @ 0x18016158C
 * Callers:
 *     PackageFullNameFromIdA @ 0x18015E5D0 (PackageFullNameFromIdA.c)
 *     VerifyPackageIdA @ 0x18015E7C0 (VerifyPackageIdA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1801609C4 @ 0x1801609C4 (sub_1801609C4.c)
 *     sub_180160B24 @ 0x180160B24 (sub_180160B24.c)
 *     sub_180160D8C @ 0x180160D8C (sub_180160D8C.c)
 *     sub_180160EF8 @ 0x180160EF8 (sub_180160EF8.c)
 *     sub_180161000 @ 0x180161000 (sub_180161000.c)
 *     sub_180161050 @ 0x180161050 (sub_180161050.c)
 */

__int64 __fastcall PackageFullNameFromIdA_0(__int64 a1, _DWORD *a2, void *a3)
{
  char *v6; // rcx
  __int64 v7; // rdx
  int v8; // r15d
  int v9; // r11d
  int v10; // r11d
  int v11; // r15d
  int v12; // edx
  __int64 v13; // rdx
  _BYTE *v14; // r11
  int v15; // edi
  const void *v17; // r11
  __int64 v19; // rdi
  _BYTE v20[4]; // [rsp+30h] [rbp-69h] BYREF
  size_t Size; // [rsp+34h] [rbp-65h] BYREF
  _BYTE Src[128]; // [rsp+40h] [rbp-59h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset(Src, 0, 0x7FuLL);
  v6 = *(char **)(a1 + 16);
  Size = 0LL;
  if ( !sub_180160B24(v6, v7, (_DWORD *)&Size + 1, Src) )
    return 87LL;
  v8 = HIDWORD(Size) + 1;
  Src[HIDWORD(Size)] = 95;
  if ( !sub_180160EF8((unsigned __int16 *)(a1 + 8), 127 - v8, &Size, (__int64)&Src[v8]) )
    return 87LL;
  v9 = v8 + Size + 1;
  Src[(unsigned int)(v8 + Size)] = 95;
  if ( !sub_1801609C4(*(_DWORD *)(a1 + 4), 127 - v9, (unsigned int *)&Size, &Src[v9]) )
    return 87LL;
  v20[0] = 0;
  v11 = v10 + Size + 1;
  Src[(unsigned int)(v10 + Size)] = 95;
  if ( !sub_180160D8C(*(char **)(a1 + 32), 127 - v11, (unsigned int *)&Size, &Src[v11], v20)
    || v20[0] && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v12 = Size;
  LODWORD(Size) = 0;
  v13 = (unsigned int)(v11 + v12);
  v14 = *(_BYTE **)(a1 + 40);
  Src[v13] = 95;
  v15 = v13 + 1;
  if ( !(v14 ? sub_180161000(v14, (unsigned int *)&Size) : sub_180161050(*(_BYTE **)(a1 + 24), (unsigned int *)&Size)) )
    return 87LL;
  if ( *a2 >= (unsigned int)(v15 + 14) )
  {
    if ( v17 )
    {
      memcpy(&Src[v15], v17, (unsigned int)Size);
      v19 = (unsigned int)(v15 + 13);
      memcpy(a3, Src, (unsigned int)v19);
      *((_BYTE *)a3 + v19) = 0;
      *a2 = v19 + 1;
      return 0LL;
    }
    else
    {
      return 50LL;
    }
  }
  else
  {
    *a2 = v15 + 14;
    return 122LL;
  }
}

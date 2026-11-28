/*
 * XREFs of PciIommuBusInterface_GetSvmCapabilities @ 0x1C0076DA0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressQueryAts @ 0x1C00280B4 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C0028144 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C00281D4 (ExpressQueryPri.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSvmCapabilities(__int64 a1, int *a2)
{
  _WORD *v4; // rdi
  int v5; // eax
  __int64 result; // rax
  char v7; // [rsp+30h] [rbp-10h] BYREF
  char v8; // [rsp+31h] [rbp-Fh] BYREF
  unsigned __int8 v9; // [rsp+32h] [rbp-Eh] BYREF
  char v10; // [rsp+33h] [rbp-Dh] BYREF
  unsigned __int16 v11[6]; // [rsp+34h] [rbp-Ch] BYREF
  char v12; // [rsp+78h] [rbp+38h] BYREF
  char v13; // [rsp+79h] [rbp+39h] BYREF
  char v14; // [rsp+7Ah] [rbp+3Ah] BYREF
  char v15; // [rsp+7Bh] [rbp+3Bh] BYREF
  char v16; // [rsp+80h] [rbp+40h] BYREF
  char v17; // [rsp+88h] [rbp+48h] BYREF

  v7 = 0;
  v16 = 0;
  v11[0] = 0;
  v12 = 0;
  v9 = 0;
  v17 = 0;
  v8 = 0;
  v10 = 0;
  if ( !a2 || !a1 )
    return 3221225485LL;
  v4 = *(_WORD **)(*(_QWORD *)a1 + 200LL);
  v5 = 0;
  *a2 = 0;
  if ( v4[139] )
  {
    *a2 = 1;
    result = ExpressQueryAts((__int64)v4, v11, &v12, &v16, &v10);
    if ( (int)result < 0 )
    {
LABEL_5:
      *a2 = 0;
      return result;
    }
    if ( v12 )
      *a2 |= 0x400u;
    if ( v16 )
      *a2 |= 0x800u;
    *a2 ^= (*a2 ^ (v11[0] << 12)) & 0x1F000;
    v5 = *a2;
  }
  if ( v4[149] )
  {
    *a2 = v5 | 2;
    ExpressQueryPri((__int64)v4, &v12, &v13, &v14, &v15, &v17);
    if ( v17 )
      *a2 |= 0x20000u;
  }
  if ( v4[148] )
  {
    *a2 |= 4u;
    result = ExpressQueryPasid((__int64)v4, (char *)&v9, &v7, &v8);
    if ( (int)result < 0 )
      goto LABEL_5;
    if ( v7 )
      *a2 |= 0x100u;
    if ( v8 )
      *a2 |= 0x200u;
    *a2 ^= (*a2 ^ (8 * v9)) & 0xF8;
  }
  *a2 ^= (*a2 ^ (*(_QWORD *)(*(_QWORD *)a1 + 1408LL) >> 37 << 23)) & 0x800000;
  *(_DWORD *)(a1 + 12) = *a2;
  result = 0LL;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}

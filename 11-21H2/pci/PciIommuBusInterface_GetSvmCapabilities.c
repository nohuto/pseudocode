/*
 * XREFs of PciIommuBusInterface_GetSvmCapabilities @ 0x1C00726B0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressQueryAts @ 0x1C0025720 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C00257B0 (ExpressQueryPasid.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSvmCapabilities(__int64 a1, _DWORD *a2)
{
  _WORD *v4; // rdi
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  char v8; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v9; // [rsp+31h] [rbp-Fh] BYREF
  _BYTE v10[2]; // [rsp+32h] [rbp-Eh] BYREF
  _WORD v11[6]; // [rsp+34h] [rbp-Ch] BYREF
  char v12; // [rsp+78h] [rbp+38h] BYREF
  char v13; // [rsp+80h] [rbp+40h] BYREF
  char v14; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0;
  v13 = 0;
  v11[0] = 0;
  v12 = 0;
  v9 = 0;
  v8 = 0;
  v10[0] = 0;
  if ( !a2 || !a1 )
    return 3221225485LL;
  v4 = *(_WORD **)(*(_QWORD *)a1 + 200LL);
  *a2 = 0;
  if ( v4[139] )
  {
    *a2 = 1;
    result = ExpressQueryAts((__int64)v4, v11, &v12, &v13, v10);
    if ( (int)result < 0 )
    {
LABEL_5:
      *a2 = 0;
      return result;
    }
    if ( v12 )
      a2[1] |= 0x80u;
    v6 = a2[1];
    if ( v13 )
      v6 |= 0x100u;
    a2[1] = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)(v11[0] << 9)) & 0x3E00;
  }
  if ( v4[149] )
    *a2 |= 2u;
  if ( v4[148] )
  {
    *a2 |= 4u;
    result = ExpressQueryPasid((__int64)v4, (char *)&v9, &v14, &v8);
    if ( (int)result < 0 )
      goto LABEL_5;
    if ( v14 )
      a2[1] |= 0x20u;
    v7 = a2[1];
    if ( v8 )
      v7 |= 0x40u;
    a2[1] = v7 ^ ((unsigned __int8)v7 ^ v9) & 0x1F;
  }
  *(_DWORD *)(a1 + 12) = *a2;
  result = 0LL;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}

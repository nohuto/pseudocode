/*
 * XREFs of NtGdiCreatePaletteInternal
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiCreatePaletteInternal(_WORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  ULONG64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-58h]
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+30h] [rbp-48h]
  __int64 v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  __int64 *v10; // [rsp+60h] [rbp-18h] BYREF
  int v11; // [rsp+68h] [rbp-10h]

  v2 = 1LL;
  if ( a2 > 0x10000 )
  {
    return 0LL;
  }
  if ( 4 * a2 != -4 )
  {
    v3 = (ULONG64)a1 + (int)(4 * a2 + 4);
    if ( v3 > MmUserProbeAddress || v3 < (unsigned __int64)a1 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  if ( *a1 != 768 || !a2 )
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    v11 = 0;
    v10 = 0LL;
    LODWORD(v9) = 0;
    LODWORD(v8) = 1280;
    LODWORD(v7) = 0;
    LODWORD(v6) = 0;
    LODWORD(v5) = 0;
    if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v10, 1LL, a2, (__int64)(a1 + 2), v5, v6, v7, v8, v9) )
    {
      v11 = 1;
      v2 = *v10;
    }
    else
    {
      v2 = 0LL;
    }
    PALMEMOBJ::~PALMEMOBJ((__int64)&v10);
  }
  return v2;
}

/*
 * XREFs of ?hCreateHatchBrushInternal@@YAPEAUHBRUSH__@@KKH@Z
 * Callers:
 *     GreExtCreatePen
 *     NtGdiCreateHatchBrushInternal
 * Callees:
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 */

__int64 __fastcall hCreateHatchBrushInternal(unsigned int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-58h]
  __int64 *v6[6]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+60h] [rbp-18h]

  v3 = 0LL;
  if ( a1 <= 0xB )
  {
    LODWORD(v5) = 0;
    BRUSHMEMOBJ::BRUSHMEMOBJ((__int64)v6, a2, a1, a3, v5);
    if ( v6[0] )
    {
      v7 = 1;
      v3 = *v6[0];
    }
    BRUSHMEMOBJ::~BRUSHMEMOBJ(v6);
  }
  return v3;
}

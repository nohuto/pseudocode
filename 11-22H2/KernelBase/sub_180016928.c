/*
 * XREFs of sub_180016928 @ 0x180016928
 * Callers:
 *     sub_180016100 @ 0x180016100 (sub_180016100.c)
 * Callees:
 *     sub_1800130E0 @ 0x1800130E0 (sub_1800130E0.c)
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 */

void __fastcall sub_180016928(__int64 a1, __int64 a2)
{
  int v2; // edi
  _DWORD *v5; // r8
  unsigned __int16 v6; // dx
  _DWORD *v7; // rcx
  _DWORD *v8; // rdx
  _WORD *v9; // rax
  _WORD *v10; // rcx

  v2 = *(_DWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    if ( v2 )
    {
      v9 = (_WORD *)sub_180043690(8u, 0x190uLL);
      *(_QWORD *)(a1 + 24) = v9;
      if ( v9 )
      {
        *(_DWORD *)(a1 + 32) = 5;
        v10 = v9 + 200;
        while ( v9 != v10 )
        {
          *v9 = 80;
          v9 += 40;
        }
      }
    }
  }
  v5 = *(_DWORD **)(a1 + 24);
  if ( v5 )
  {
    if ( !v2 || (v7 = &v5[20 * *(unsigned __int16 *)(a1 + 32)], v5 == v7) )
    {
LABEL_6:
      v6 = ((unsigned int)*(unsigned __int16 *)(a1 + 34) + 1) % *(unsigned __int16 *)(a1 + 32);
      *(_WORD *)(a1 + 34) = v6;
      sub_1800130E0((__int64)&v5[20 * v6], a2, _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8)));
    }
    else
    {
      v8 = v5 + 2;
      while ( *(v8 - 1) <= *(_DWORD *)(a1 + 16) || *v8 != *(_DWORD *)(a2 + 8) )
      {
        v8 += 20;
        if ( v8 - 2 == v7 )
          goto LABEL_6;
      }
    }
  }
}

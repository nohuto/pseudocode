/*
 * XREFs of sub_1C0035E64 @ 0x1C0035E64
 * Callers:
 *     sub_1C00365A0 @ 0x1C00365A0 (sub_1C00365A0.c)
 * Callees:
 *     sub_1C0002CE0 @ 0x1C0002CE0 (sub_1C0002CE0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

unsigned __int64 __fastcall sub_1C0035E64(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rbx
  _DWORD *v6; // r14
  int v7; // ebp
  unsigned int v8; // eax
  int i; // esi
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a2 + 64);
  sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F445052u);
  v6 = (_DWORD *)(v5 + 468);
  *(_OWORD *)(v5 + 444) = *(_OWORD *)(v2 + 444);
  *(_OWORD *)(v5 + 460) = *(_OWORD *)(v2 + 460);
  *(_OWORD *)(v5 + 476) = *(_OWORD *)(v2 + 476);
  *(_OWORD *)(v5 + 492) = *(_OWORD *)(v2 + 492);
  v7 = *(_DWORD *)(v5 + 488);
  v8 = *(_DWORD *)(v5 + 448) & 0xFFFFD7AE;
  *(_DWORD *)(v5 + 452) = 0;
  *(_DWORD *)(v5 + 448) = v8 | 0x1402;
  *(_DWORD *)(v5 + 492) = 3;
  if ( !v7 )
    v7 = 1;
  *(_DWORD *)(v5 + 488) = v7;
  for ( i = 2; i <= 5; ++i )
  {
    result = (unsigned __int64)sub_1C0002CE0(a1, (_DWORD *)(v2 + 1704), i);
    if ( result )
    {
      result = *(unsigned int *)(result + 8);
      if ( (_DWORD)result )
      {
        result = (unsigned int)(result - 1);
        if ( !(_DWORD)result || (result = (unsigned int)(result - 1), (unsigned int)result <= 1) )
          *v6 = 4;
      }
      else
      {
        *v6 = 3;
        if ( v7 == 6 )
          *(_DWORD *)(v5 + 488) = i;
      }
    }
    ++v6;
  }
  if ( *(_DWORD *)(v5 + 476) != 3 || *(_DWORD *)(v5 + 480) == 3 )
  {
    *(_DWORD *)(v2 + 1676) &= ~0x80u;
  }
  else
  {
    *(_DWORD *)(v5 + 480) = 3;
    *(_DWORD *)(v5 + 488) = 5;
    *(_DWORD *)(v2 + 1676) |= 0x80u;
  }
  return result;
}

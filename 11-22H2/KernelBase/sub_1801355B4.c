/*
 * XREFs of sub_1801355B4 @ 0x1801355B4
 * Callers:
 *     sub_18001DAB4 @ 0x18001DAB4 (sub_18001DAB4.c)
 * Callees:
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_180081204 @ 0x180081204 (sub_180081204.c)
 */

__int64 __fastcall sub_1801355B4(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax

  sub_180020CB0(a2);
  sub_180023F38(v4, 0x40u);
  v6 = sub_180081204(v5, *(_WORD **)(a1 + 8), a2, 47, 0, 0, 0);
  *(_QWORD *)(a1 + 8) = v6;
  if ( *v6 )
  {
    *(_QWORD *)(a1 + 8) = sub_18002303C(v7, v6 + 1);
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 12);
    if ( v8 )
    {
      *(_DWORD *)(a2 + 4) = v8;
      *(_DWORD *)(a2 + 12) = 0;
    }
  }
  return sub_180023F38(a2, 0x2Fu);
}

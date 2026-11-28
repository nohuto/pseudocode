/*
 * XREFs of sub_1800B0A00 @ 0x1800B0A00
 * Callers:
 *     sub_18001DAB4 @ 0x18001DAB4 (sub_18001DAB4.c)
 * Callees:
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_180081204 @ 0x180081204 (sub_180081204.c)
 */

_WORD *__fastcall sub_1800B0A00(__int64 a1, _DWORD *a2)
{
  _WORD *i; // rax
  __int64 v5; // rcx
  _WORD *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  _WORD *result; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax

  for ( i = sub_18002303C(a1, *(_WORD **)(a1 + 8)); ; i = sub_18002303C(v5, i + 1) )
  {
    v6 = i;
    if ( *i != 47 && *i != 92 )
      break;
  }
  v7 = ((__int64)i - *(_QWORD *)(a1 + 8)) >> 1;
  if ( !(_DWORD)v7 )
  {
    if ( sub_180022FE8(v5, (__int64)v6) )
      a2[9] |= 0x20001000u;
    goto LABEL_7;
  }
  v10 = v7 - 1;
  if ( !v10 )
    goto LABEL_7;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_16;
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_7:
    sub_180023F38((__int64)a2, 0x2Fu);
    sub_180023F38((__int64)a2, 0x2Fu);
    sub_180023F38((__int64)a2, 0x2Fu);
    result = sub_18002303C(v8, v6);
    *(_QWORD *)(a1 + 8) = result;
    return result;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    a2[9] |= 0x20001000u;
    *(_DWORD *)(a1 + 20) |= 0x10000000u;
LABEL_16:
    if ( sub_180022FE8(v5, (__int64)v6) )
      a2[9] |= v14;
    goto LABEL_18;
  }
  if ( (unsigned int)(v13 - 1) >= 2 )
    goto LABEL_7;
LABEL_18:
  sub_180023F38((__int64)a2, 0x2Fu);
  sub_180023F38((__int64)a2, 0x2Fu);
  if ( !sub_180022FE8(v15, (__int64)v6) )
  {
    sub_180020CB0((__int64)a2);
    v17 = sub_180081204(v16, v6, (__int64)a2, 47, 92, 0, 0);
    if ( *v17 )
    {
      v6 = sub_18002303C(v18, v17 + 1);
    }
    else
    {
      v19 = a2[3];
      if ( v19 )
      {
        a2[1] = v19;
        a2[3] = 0;
      }
      v6 = &unk_18034B34C;
    }
  }
  *(_QWORD *)(a1 + 8) = v6;
  return (_WORD *)sub_180023F38((__int64)a2, 0x2Fu);
}

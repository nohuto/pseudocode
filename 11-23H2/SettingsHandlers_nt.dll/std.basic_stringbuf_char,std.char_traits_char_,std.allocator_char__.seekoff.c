/*
 * XREFs of ?seekoff@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@_JHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::stringbuf::seekoff(__int64 a1, _QWORD *a2, __int64 a3, int a4, char a5)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rcx
  __int64 *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // r9d
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // ecx

  v6 = **(_QWORD **)(a1 + 56);
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = **(_QWORD **)(a1 + 64);
    if ( v7 && *(_QWORD *)(a1 + 104) < v7 )
    {
      *(_QWORD *)(a1 + 104) = v7;
    }
  }
  v8 = *(__int64 **)(a1 + 24);
  v9 = *(_QWORD *)(a1 + 104);
  v10 = *v8;
  if ( !a4 )
  {
    v12 = 0LL;
    goto LABEL_21;
  }
  v11 = a4 - 1;
  if ( !v11 )
  {
    if ( (a5 & 3) != 3 )
    {
      if ( (a5 & 1) != 0 )
      {
        if ( !v6 && v10 )
        {
          goto LABEL_34;
        }
        v13 = v6;
      }
      else
      {
        if ( (a5 & 2) == 0 || !v7 && v10 )
        {
          goto LABEL_34;
        }
        v13 = v7;
      }
      v12 = v13 - v10;
      goto LABEL_21;
    }
LABEL_34:
    *a2 = -1LL;
    goto LABEL_35;
  }
  if ( v11 != 1 )
  {
    goto LABEL_34;
  }
  v12 = *(_QWORD *)(a1 + 104) - *v8;
LABEL_21:
  v14 = v12 + a3;
  if ( v12 + a3 > (unsigned __int64)(*(_QWORD *)(a1 + 104) - *v8)
    || v14 && ((a5 & 1) != 0 && !v6 || (a5 & 2) != 0 && !v7) )
  {
    goto LABEL_34;
  }
  v15 = v10 + v14;
  if ( (a5 & 1) != 0 && v6 )
  {
    *v8 = v10;
    **(_QWORD **)(a1 + 56) = v15;
    **(_DWORD **)(a1 + 80) = v9 - v15;
  }
  if ( (a5 & 2) != 0 && v7 )
  {
    v16 = **(_DWORD **)(a1 + 64) + **(_DWORD **)(a1 + 88) - v15;
    **(_QWORD **)(a1 + 32) = v10;
    **(_QWORD **)(a1 + 64) = v15;
    **(_DWORD **)(a1 + 88) = v16;
  }
  *a2 = v14;
LABEL_35:
  a2[1] = 0LL;
  a2[2] = 0LL;
  return a2;
}

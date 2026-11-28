/*
 * XREFs of sub_1800570AC @ 0x1800570AC
 * Callers:
 *     sub_1800233CC @ 0x1800233CC (sub_1800233CC.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180023724 @ 0x180023724 (sub_180023724.c)
 *     sub_1800246E8 @ 0x1800246E8 (sub_1800246E8.c)
 *     sub_180024718 @ 0x180024718 (sub_180024718.c)
 */

__int64 __fastcall sub_1800570AC(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  unsigned __int16 *v9; // r9
  const wchar_t *v10; // r10
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  WCHAR *i; // rbx
  __int64 v16; // rax
  int v17; // ebx

  result = sub_1800246E8(a1);
  v5 = result;
  if ( (_DWORD)result || (result = sub_180023724((wint_t *)*a1), (_DWORD)result) )
  {
    *(_DWORD *)a2 |= 0x100u;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
LABEL_6:
        *(_WORD *)*a1 = 0;
        result = *a1;
        *(_QWORD *)(a2 + 24) = *a1;
        *a1 += 2LL;
        goto LABEL_7;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( !v8 )
          goto LABEL_6;
        v17 = v8 - 1;
        if ( v17 )
        {
          if ( (unsigned int)(v17 - 1) >= 2 )
            goto LABEL_6;
LABEL_21:
          *a1 += 2LL;
          *(_QWORD *)(a2 + 24) = *a1;
          for ( i = (WCHAR *)*a1; *i && !sub_180024718(i); ++i )
            ;
          if ( *i )
          {
            *i = 0;
            v16 = 1LL;
          }
          else
          {
            v16 = lstrlenW(i);
          }
          result = (__int64)&i[v16];
          *a1 = result;
          goto LABEL_7;
        }
        *(_DWORD *)a2 |= 0x10000000u;
      }
      if ( (unsigned int)sub_180023724((wint_t *)(*a1 + 2)) )
      {
        *(_WORD *)*a1 = 0;
        result = *a1;
        *(_QWORD *)(a2 + 24) = *a1;
        *a1 += 2LL;
        *(_DWORD *)a2 |= 0x10000000u;
        goto LABEL_7;
      }
      goto LABEL_21;
    }
  }
LABEL_7:
  v9 = *(unsigned __int16 **)(a2 + 24);
  if ( v9 )
  {
    v10 = L"localhost";
    do
    {
      v11 = *v9++;
      v12 = v11 + 32;
      if ( (unsigned int)(v11 - 65) > 0x19 )
        v12 = v11;
      v13 = *v10++;
      result = (unsigned int)(v13 - 65);
      v14 = v13 + 32;
      if ( (unsigned int)result > 0x19 )
        v14 = v13;
    }
    while ( v12 && v12 == v14 );
    if ( v12 == v14 )
      *(_QWORD *)(a2 + 24) = 0LL;
  }
  return result;
}

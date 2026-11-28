/*
 * XREFs of sub_1801833DC @ 0x1801833DC
 * Callers:
 *     sub_18018398C @ 0x18018398C (sub_18018398C.c)
 * Callees:
 *     sub_18005DD2C @ 0x18005DD2C (sub_18005DD2C.c)
 *     sub_1800812F8 @ 0x1800812F8 (sub_1800812F8.c)
 *     sub_180183548 @ 0x180183548 (sub_180183548.c)
 */

NTSTATUS __fastcall sub_1801833DC(__int64 a1, int a2, int a3, int a4, int a5, void ***a6)
{
  int v6; // r13d
  int v8; // ebp
  int v10; // edi
  int v11; // r14d
  int v12; // r15d
  void *v13; // rcx
  NTSTATUS result; // eax
  void *v15; // rcx
  NTSTATUS v16; // eax

  v6 = 0;
  v8 = a3;
  v10 = -2147483622;
  if ( a3 == a4 )
    return v10;
  while ( 1 )
  {
    v11 = 0;
    v12 = 0;
    v10 = -2147483622;
    if ( v6 )
      sub_18005DD2C(*a6);
    v13 = *(void **)(a1 + 40);
    if ( v13 )
    {
      if ( *(_QWORD *)(a1 + 64) )
        goto LABEL_6;
      if ( !*(_DWORD *)(a1 + 80) )
      {
        result = sub_1800812F8(v13, a1 + 64);
        v10 = result;
        if ( result >= 0 )
        {
LABEL_6:
          v11 = 1;
          goto LABEL_13;
        }
        if ( result != -2147483622 )
          return result;
        if ( a5 <= 0 )
        {
          *(_DWORD *)(a1 + 76) += a5;
          v12 = 1;
        }
        else
        {
          *(_DWORD *)(a1 + 80) = 1;
        }
      }
    }
LABEL_13:
    v15 = *(void **)(a1 + 48);
    if ( v15 )
    {
      if ( *(_QWORD *)(a1 + 376) )
        goto LABEL_24;
      if ( !*(_DWORD *)(a1 + 392) )
      {
        v16 = sub_1800812F8(v15, a1 + 376);
        v10 = v16;
        if ( v16 >= 0 )
          goto LABEL_24;
        if ( v16 == -2147483622 )
        {
          if ( a5 <= 0 )
          {
            *(_DWORD *)(a1 + 388) += a5;
            v12 = 1;
          }
          else
          {
            *(_DWORD *)(a1 + 392) = 1;
          }
        }
      }
    }
    if ( !v11 )
    {
      if ( !v12 )
        return v10;
      goto LABEL_30;
    }
LABEL_24:
    if ( *(_DWORD *)(a1 + 80) && *(_DWORD *)(a1 + 392) && a5 < 0 )
      v8 = a4 - a5;
    v10 = sub_180183548(a1, (unsigned int)a5, a6);
    if ( v10 < 0 )
      break;
    v6 = 1;
LABEL_30:
    v8 += a5;
    if ( v8 == a4 )
      return v10;
  }
  *(_DWORD *)(a1 + 56) = a2;
  return v10;
}

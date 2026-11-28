/*
 * XREFs of sub_180023F38 @ 0x180023F38
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_180022D90 @ 0x180022D90 (sub_180022D90.c)
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023C94 @ 0x180023C94 (sub_180023C94.c)
 *     sub_180023E48 @ 0x180023E48 (sub_180023E48.c)
 *     sub_180081204 @ 0x180081204 (sub_180081204.c)
 *     sub_1800B0A00 @ 0x1800B0A00 (sub_1800B0A00.c)
 *     sub_1800B0ABC @ 0x1800B0ABC (sub_1800B0ABC.c)
 *     sub_180135268 @ 0x180135268 (sub_180135268.c)
 *     sub_1801353FC @ 0x1801353FC (sub_1801353FC.c)
 *     sub_1801355B4 @ 0x1801355B4 (sub_1801355B4.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_18002343C @ 0x18002343C (sub_18002343C.c)
 *     sub_18005C450 @ 0x18005C450 (sub_18005C450.c)
 *     sub_18007A3A0 @ 0x18007A3A0 (sub_18007A3A0.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180135C4C @ 0x180135C4C (sub_180135C4C.c)
 */

__int64 __fastcall sub_180023F38(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  unsigned __int16 v3; // bx
  __int16 v5; // bp
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // dx
  __int64 v19; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v3 = a2;
  if ( a2 <= 0x20u )
  {
    if ( !*(_DWORD *)(a1 + 12) )
    {
      result = *(unsigned int *)(a1 + 4);
      *(_DWORD *)(a1 + 12) = result;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 12) = 0;
  }
  v5 = 47;
  v6 = *(_DWORD *)(a1 + 40) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( a2 == 32 && v7 == 1 )
      {
        sub_18007A3A0(a1, 37LL);
        sub_18007A3A0(a1, 50LL);
        v12 = 48LL;
        return sub_18007A3A0(a1, v12);
      }
    }
    else if ( a2 != 47 )
    {
      if ( a2 == 92 && *(_DWORD *)(a1 + 44) )
        goto LABEL_10;
      v10 = 37;
      if ( a2 <= 0xFFu && !sub_18002343C(a2, 9u) || v3 == (_WORD)v10 && (*(_DWORD *)(a1 + 36) & 0x1000) != 0 )
      {
        sub_18007A3A0(a1, v10);
        sub_18007A3A0(a1, a0123456789abcd_1[(unsigned __int8)v3 >> 4]);
        v12 = a0123456789abcd_1[v3 & 0xF];
        return sub_18007A3A0(a1, v12);
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 48) )
  {
    result = sub_18002343C(a2, 2u);
    if ( (_DWORD)result )
    {
      v15 = *(unsigned __int16 *)(a1 + 56);
      if ( !(_WORD)v15 )
      {
        *(_WORD *)(a1 + 56) = v3;
        return result;
      }
      v16 = sub_18005C450(v15, v13);
      v17 = sub_18005C450(v3, (unsigned __int16)(16 * v16));
      v3 = v17 + v18;
      sub_180135C4C(a1, (unsigned __int16)(v17 + v18));
      *(_DWORD *)(a1 + 48) = 0;
      if ( v3 == 92 )
      {
        if ( *(_DWORD *)(a1 + 44) )
        {
          *(_DWORD *)(a1 + 44) = 0;
          result = sub_18007A3A0(v19, 92LL);
          *(_DWORD *)(a1 + 44) = 1;
          return result;
        }
        goto LABEL_7;
      }
    }
    else
    {
      sub_18007A3A0(a1, 37LL);
      v14 = *(unsigned __int16 *)(a1 + 56);
      if ( (_WORD)v14 )
        sub_18007A3A0(a1, v14);
      *(_DWORD *)(a1 + 48) = 0;
    }
  }
  else if ( a2 == 37 )
  {
    *(_DWORD *)(a1 + 48) = 1;
    *(_WORD *)(a1 + 56) = 0;
    return result;
  }
  if ( !*(_DWORD *)(a1 + 44) )
  {
LABEL_7:
    v5 = v3;
    goto LABEL_8;
  }
LABEL_10:
  if ( v3 != 92 )
    goto LABEL_7;
LABEL_8:
  *(_WORD *)(*(_QWORD *)(a1 + 576) + 2LL * (unsigned int)(*(_DWORD *)(a1 + 4) - 1)) = v5;
  v8 = *(_DWORD *)(a1 + 4);
  v9 = *(_DWORD *)(a1 + 24);
  result = v8 + 1;
  *(_DWORD *)(a1 + 4) = result;
  if ( (unsigned int)result <= v9 )
    return result;
  if ( *(_DWORD *)(a1 + 52) )
  {
LABEL_45:
    *(_DWORD *)(a1 + 4) = v8;
    return result;
  }
  result = (__int64)LocalAlloc(0x40u, 4LL * v9);
  v11 = result;
  v8 = *(_DWORD *)(a1 + 4) - 1;
  if ( !result )
  {
    *(_DWORD *)(a1 + 52) = 1;
    goto LABEL_45;
  }
  memcpy((void *)result, *(const void **)(a1 + 576), 2LL * v8);
  if ( *(_DWORD *)(a1 + 24) > 0x100u )
    LocalFree(*(HLOCAL *)(a1 + 576));
  result = (unsigned int)(2 * *(_DWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 576) = v11;
  *(_DWORD *)(a1 + 24) = result;
  return result;
}

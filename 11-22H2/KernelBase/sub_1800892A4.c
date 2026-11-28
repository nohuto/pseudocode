/*
 * XREFs of sub_1800892A4 @ 0x1800892A4
 * Callers:
 *     sub_18002D320 @ 0x18002D320 (sub_18002D320.c)
 * Callees:
 *     sub_18005DD54 @ 0x18005DD54 (sub_18005DD54.c)
 *     sub_18010027A @ 0x18010027A (sub_18010027A.c)
 *     sub_18010030E @ 0x18010030E (sub_18010030E.c)
 */

__int64 __fastcall sub_1800892A4(PVOID a1, unsigned int a2, _QWORD *a3)
{
  int v6; // edi
  _DWORD *v7; // rax
  _DWORD *v9; // rbx
  _QWORD *Heap; // rax
  PVOID v11; // rcx
  _QWORD *v12; // rcx
  PVOID v13; // rax
  unsigned int v14; // ecx
  HANDLE Handle[5]; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  P = 0LL;
  Handle[0] = 0LL;
  v6 = sub_18005DD54(0LL, a1, 0x2000000, Handle, &P);
  if ( v6 < 0 )
    goto LABEL_10;
  if ( !P || !Handle[0] )
  {
    v7 = 0LL;
    goto LABEL_4;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
  v9 = Heap;
  if ( Heap )
  {
    Heap[3] = 0LL;
    v12 = Heap;
    Heap[4] = 0LL;
    Heap[5] = 0LL;
    v13 = P;
    v9[8] |= 1u;
    *((_QWORD *)v9 + 1) = v13;
    *((HANDLE *)v9 + 2) = Handle[0];
    *(_QWORD *)v9 = a1;
    v6 = sub_18010030E(v12);
    if ( v6 >= 0 )
    {
LABEL_7:
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = 0;
      v7 = v9;
      if ( v9 )
      {
        if ( a2 >= v9[7] )
        {
          v9[8] |= 2u;
          v6 = -2147483622;
LABEL_27:
          sub_18010027A(v9);
          return (unsigned int)v6;
        }
        v14 = v9[6];
        if ( a2 < v14 || a2 > v14 + 1 || a2 == v14 && (v9[8] & 1) == 0 )
        {
          v6 = sub_18010030E(v9);
          if ( v6 < 0 )
            goto LABEL_27;
          v9[8] &= ~1u;
        }
        v7 = v9;
        if ( v6 < 0 )
          goto LABEL_27;
LABEL_5:
        *a3 = v7;
        return (unsigned int)v6;
      }
LABEL_4:
      v6 = 0;
      goto LABEL_5;
    }
    sub_18010027A(v9);
LABEL_10:
    v9 = P;
    goto LABEL_7;
  }
  v11 = P;
  if ( P == a1 )
    v11 = Handle[0];
  NtClose(v11);
  return (unsigned int)-1073741801;
}

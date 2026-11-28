/*
 * XREFs of sub_1C001971C @ 0x1C001971C
 * Callers:
 *     sub_1C0019674 @ 0x1C0019674 (sub_1C0019674.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C002C6E0 @ 0x1C002C6E0 (sub_1C002C6E0.c)
 *     sub_1C002D054 @ 0x1C002D054 (sub_1C002D054.c)
 *     sub_1C002D0BC @ 0x1C002D0BC (sub_1C002D0BC.c)
 *     sub_1C002D57C @ 0x1C002D57C (sub_1C002D57C.c)
 */

void __fastcall sub_1C001971C(__int64 a1, ULONG_PTR a2)
{
  unsigned int v4; // edi
  int v5; // edx
  _QWORD *Pool2; // r14
  int *v7; // rcx
  unsigned int v8; // edx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-8h]
  int v14; // [rsp+60h] [rbp+20h] BYREF

  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  sub_1C00117B0(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v13 = &v12;
  v12 = (__int64)&v12;
  if ( (*(_DWORD *)(a2 + 32) & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) > 1 )
    {
      sub_1C002D054(a1, a2);
      v4 = 0;
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
      if ( Pool2 )
      {
        v7 = *(int **)(a2 + 64);
        v14 = 30;
        if ( v7 )
          sub_1C00117B0((ULONG_PTR)v7, *v7, 0x54546368u);
        sub_1C002C6E0((_DWORD)v7, v5, *(_QWORD *)(a2 + 496), (_DWORD)Pool2, (__int64)&v14);
        v8 = v14;
        if ( v14 )
        {
          v9 = v13;
          do
          {
            v10 = Pool2[v4];
            if ( v10 != a2 )
            {
              v11 = (__int64 *)(v10 + 360);
              if ( (__int64 *)*v9 != &v12 )
                __fastfail(3u);
              v11[1] = (__int64)v9;
              *v11 = (__int64)&v12;
              *v9 = (__int64)v11;
              v9 = v11;
              v13 = v11;
            }
            ++v4;
          }
          while ( v4 < v8 );
        }
        ExFreePoolWithTag(Pool2, 0x70627375u);
        sub_1C002D0BC(a1, &v12);
      }
      sub_1C00126A8(a1, *(_QWORD *)(a2 + 568));
      sub_1C002D57C(a1, a2);
    }
    else
    {
      sub_1C00126A8(a1, *(_QWORD *)(a2 + 568));
    }
  }
}

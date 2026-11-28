/*
 * XREFs of sub_1C002A758 @ 0x1C002A758
 * Callers:
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 */

__int64 __fastcall sub_1C002A758(__int64 a1, int a2, _QWORD *a3)
{
  ULONG_PTR v3; // rbx
  unsigned int v6; // edi
  struct _KTHREAD *CurrentThread; // r15
  ULONG_PTR v8; // r14
  __int64 *i; // rbx
  int v10; // ecx
  __int64 Pool2; // rax
  __int64 *v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  int v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  LOBYTE(v16) = 0;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  a3[1] = a3;
  *a3 = a3;
  CurrentThread = KeGetCurrentThread();
  sub_1C0012430(a1, (KIRQL *)&v16);
  v8 = v3 + 4592;
  for ( i = *(__int64 **)(v3 + 4592); i != (__int64 *)v8; i = (__int64 *)*i )
  {
    v10 = *((_DWORD *)i + 24);
    if ( ((v10 - 2) & 0xFFFFFFFA) != 0 || v10 == 6 )
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1885500277LL);
      if ( !Pool2 )
      {
        v6 = -1073741670;
        break;
      }
      *(_QWORD *)(Pool2 + 24) = i;
      *(_DWORD *)(Pool2 + 16) = 1718767685;
      *(_QWORD *)(Pool2 + 32) = 0LL;
      *(_DWORD *)(Pool2 + 40) = 1164866898;
      *(_QWORD *)(Pool2 + 48) = CurrentThread;
      v12 = (__int64 *)i[65];
      if ( (__int64 *)*v12 != i + 64
        || (*(_QWORD *)Pool2 = i + 64,
            *(_QWORD *)(Pool2 + 8) = v12,
            *v12 = Pool2,
            i[65] = Pool2,
            v13 = (_QWORD *)(Pool2 + 56),
            v14 = (_QWORD *)a3[1],
            (_QWORD *)*v14 != a3) )
      {
        __fastfail(3u);
      }
      *v13 = a3;
      v13[1] = v14;
      *v14 = v13;
      a3[1] = v13;
    }
  }
  sub_1C00123F0(a1, v16);
  return v6;
}

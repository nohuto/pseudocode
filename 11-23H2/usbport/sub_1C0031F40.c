/*
 * XREFs of sub_1C0031F40 @ 0x1C0031F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C0032850 @ 0x1C0032850 (sub_1C0032850.c)
 *     sub_1C0033338 @ 0x1C0033338 (sub_1C0033338.c)
 */

void __fastcall sub_1C0031F40(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  _QWORD *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  KIRQL v7; // bp
  __int64 v8; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx

  v2 = Csq - 880;
  sub_1C00117B0((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1094940769;
    *(_QWORD *)(v6 + 8) = Irp;
  }
  v7 = sub_1C00137A0((__int64)v4, 0LL);
  v8 = sub_1C0032850(v4, Irp);
  v9 = v4[8];
  v10 = v8;
  if ( v8 )
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_DWORD *)v11 = 826505313;
      *(_QWORD *)(v11 + 8) = Irp;
      *(_QWORD *)(v11 + 24) = v8;
    }
    sub_1C0033338(v4, v8 + 48);
    v13 = *v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v14 = (_QWORD *)v12[1], (_QWORD *)*v14 != v12) )
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    *v12 = 0LL;
    v12[1] = 0LL;
    sub_1C00123F0((__int64)v4, v7);
    sub_1C0010814(v4, v10, -1073741536);
  }
  else
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      v15 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
      *(_DWORD *)v15 = 843282529;
      *(_QWORD *)(v15 + 8) = Irp;
    }
    sub_1C00123F0((__int64)v4, v7);
  }
}

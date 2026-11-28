/*
 * XREFs of CsqCompleteCanceledIrp @ 0x1C001E120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C000B730 @ 0x1C000B730 (sub_1C000B730.c)
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 *     sub_1C001E284 @ 0x1C001E284 (sub_1C001E284.c)
 *     sub_1C001E3C8 @ 0x1C001E3C8 (sub_1C001E3C8.c)
 */

void __fastcall CsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v3; // r8
  ULONG_PTR *v4; // rbx
  ULONG_PTR v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  ULONG_PTR v8; // rdx
  int v9; // eax
  ULONG_PTR v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // r8
  KIRQL v23; // al
  __int64 v24; // rcx
  ULONG_PTR v25; // rdx
  __int64 v26; // rcx
  char v27; // [rsp+50h] [rbp+20h] BYREF
  _IRP *v28; // [rsp+58h] [rbp+28h] BYREF

  v28 = Irp;
  v2 = Csq - 800;
  sub_1C00117B0((ULONG_PTR)(Csq - 800), *((_DWORD *)Csq - 200), 0x4F444648u);
  v4 = (ULONG_PTR *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 809719892;
    *(_QWORD *)(v6 + 8) = v28;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  sub_1C001E3C8(v4, &unk_1C00436C0, v3, &v28, 8);
  v27 = 0;
  sub_1C0012430((__int64)v4, (KIRQL *)&v27);
  v7 = sub_1C001E284(v4, v28);
  v8 = v7;
  if ( !v7 )
  {
    v25 = v4[8];
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 893605972;
      *(_QWORD *)(v26 + 8) = v28;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    goto LABEL_10;
  }
  _InterlockedOr((volatile signed __int32 *)(v7 + 108), 0x10000000u);
  v9 = *(_DWORD *)(v7 + 216);
  v10 = v4[8];
  if ( v9 == 12 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 826497108;
      *(_QWORD *)(v11 + 8) = v28;
      *(_QWORD *)(v11 + 16) = *(_QWORD *)(v8 + 232);
      *(_QWORD *)(v11 + 24) = v8;
    }
    v12 = (_QWORD *)(v8 + 32);
    v13 = *(_QWORD *)(v8 + 32);
    if ( *(_QWORD *)(v13 + 8) == v8 + 32 )
    {
      v14 = *(_QWORD **)(v8 + 40);
      if ( (_QWORD *)*v14 == v12 )
      {
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        *v12 = 0LL;
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_DWORD *)(v8 + 216) = 4;
        sub_1C0007B80((__int64)v4, v8);
LABEL_10:
        sub_1C00123F0((__int64)v4, v27);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( v9 == 10 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v15 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v15 = 843274324;
      *(_QWORD *)(v15 + 8) = v28;
      *(_QWORD *)(v15 + 16) = *(_QWORD *)(v8 + 232);
      *(_QWORD *)(v15 + 24) = v8;
    }
    v16 = (_QWORD *)(v8 + 32);
    v17 = *(_QWORD *)(v8 + 32);
    if ( *(_QWORD *)(v17 + 8) == v8 + 32 )
    {
      v18 = *(_QWORD **)(v8 + 40);
      if ( (_QWORD *)*v18 == v16 )
      {
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        *v16 = 0LL;
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_DWORD *)(v8 + 216) = 2;
        goto LABEL_10;
      }
    }
LABEL_11:
    __fastfail(3u);
  }
  if ( v9 != 8 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v24 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v24 = 876828756;
      *(_QWORD *)(v24 + 8) = v28;
      *(_QWORD *)(v24 + 16) = *(int *)(v8 + 216);
      *(_QWORD *)(v24 + 24) = v8;
    }
    goto LABEL_10;
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v19 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v19 = 860051540;
    *(_QWORD *)(v19 + 8) = v28;
    *(_QWORD *)(v19 + 16) = *(_QWORD *)(v8 + 232);
    *(_QWORD *)(v19 + 24) = v8;
  }
  v20 = (_QWORD *)(v8 + 32);
  v21 = *(_QWORD *)(v8 + 32);
  if ( *(_QWORD *)(v21 + 8) != v8 + 32 )
    goto LABEL_11;
  v22 = *(_QWORD **)(v8 + 40);
  if ( (_QWORD *)*v22 != v20 )
    goto LABEL_11;
  *v22 = v21;
  *(_QWORD *)(v21 + 8) = v22;
  *v20 = 0LL;
  *(_QWORD *)(v8 + 40) = 0LL;
  v23 = v27;
  *(_DWORD *)(v8 + 216) = 0;
  sub_1C000E1A0(v4, v28, v8, 0LL, v23);
  sub_1C000B730(v4, 0LL);
}

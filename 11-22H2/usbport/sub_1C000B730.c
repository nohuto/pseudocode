/*
 * XREFs of sub_1C000B730 @ 0x1C000B730
 * Callers:
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     CsqCompleteCanceledIrp @ 0x1C001E120 (CsqCompleteCanceledIrp.c)
 * Callees:
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C003383C @ 0x1C003383C (sub_1C003383C.c)
 *     sub_1C00354C4 @ 0x1C00354C4 (sub_1C00354C4.c)
 */

void __fastcall sub_1C000B730(_QWORD *Object, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  ULONG_PTR v6; // rdi
  KIRQL v7; // al
  __int64 v8; // rbp
  _QWORD **v9; // r14
  _QWORD *v10; // r15
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  PIRP v18; // rbp
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx

  v2 = Object[8];
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 811691110;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = Object[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  LOBYTE(v8) = v7;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  v9 = (_QWORD **)(v6 + 4536);
  while ( 1 )
  {
    v10 = *v9;
    if ( *v9 == v9 )
      break;
    if ( (_QWORD **)v10[1] != v9 || (v12 = (_QWORD *)*v10, *(_QWORD **)(*v10 + 8LL) != v10) )
      __fastfail(3u);
    *v9 = v12;
    v12[1] = v9;
    v13 = Object[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 828468326;
      *(_QWORD *)(v14 + 8) = v10;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    v15 = v10 - 4;
    sub_1C00117B0((ULONG_PTR)(v10 - 4));
    *v10 = 0LL;
    v10[1] = 0LL;
    v16 = Object[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 845245542;
      *(_QWORD *)(v17 + 8) = v15;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    *((_DWORD *)v15 + 43) = 1;
    if ( a2 )
      *(_DWORD *)(a2 + 296) = 0;
    sub_1C00123F0(Object, (unsigned __int8)v8);
    if ( v15[10] )
    {
      sub_1C00354C4(Object);
      v18 = IoCsqRemoveIrp((PIO_CSQ)(v6 + 880), (PIO_CSQ_IRP_CONTEXT)(v15 + 16));
      sub_1C003383C(Object);
    }
    else
    {
      v18 = 0LL;
    }
    if ( !v15[10] || v18 )
    {
      v19 = Object[8];
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 862022758;
        *(_QWORD *)(v20 + 8) = v15;
        *(_QWORD *)(v20 + 16) = v18;
        *(_QWORD *)(v20 + 24) = v15[10];
      }
      sub_1C0010814(Object, (ULONG_PTR)(v10 - 4));
      LOBYTE(v8) = sub_1C00137A0(Object, a2);
    }
    else
    {
      v8 = (unsigned __int8)sub_1C00137A0(Object, a2);
      *((_DWORD *)v15 + 43) = 0;
      v21 = Object[8];
      if ( *((_DWORD *)v15 + 42) )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v23 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v23 = 895577190;
          *(_QWORD *)(v23 + 8) = v15;
          *(_QWORD *)(v23 + 16) = 0LL;
          *(_QWORD *)(v23 + 24) = 0LL;
        }
      }
      else
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 878799974;
          *(_QWORD *)(v22 + 8) = v15;
          *(_QWORD *)(v22 + 16) = 0LL;
          *(_QWORD *)(v22 + 24) = 0LL;
        }
        if ( a2 )
          *(_DWORD *)(a2 + 296) = 0;
        sub_1C00123F0(Object, (unsigned __int8)v8);
        sub_1C0010814(Object, (ULONG_PTR)(v10 - 4));
        LOBYTE(v8) = sub_1C00137A0(Object, a2);
      }
    }
  }
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v11 = Object[8];
  if ( *(_DWORD *)v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v11 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 4608), v8);
}

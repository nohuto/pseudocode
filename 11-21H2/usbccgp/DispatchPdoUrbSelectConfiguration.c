/*
 * XREFs of DispatchPdoUrbSelectConfiguration @ 0x1C000AE90
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0009790 (WPP_RECORDER_SF_qDD.c)
 *     GetEndpointPriority @ 0x1C000EA5C (GetEndpointPriority.c)
 *     memmove @ 0x1C000F840 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C0010D3C (WPP_RECORDER_SF_D_ea_1C0010D3C.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0010E3C (WPP_RECORDER_SF_qdd_ea_1C0010E3C.c)
 *     SendSelectInterfaceUrb @ 0x1C0012828 (SendSelectInterfaceUrb.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C0012AB4 (WPP_RECORDER_SF_DDD_ea_1C0012AB4.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0012CD4 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqdd @ 0x1C0012E28 (WPP_RECORDER_SF_qqdd.c)
 */

__int64 __fastcall DispatchPdoUrbSelectConfiguration(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // r8
  __int64 v3; // r12
  int v4; // esi
  unsigned int v5; // ebp
  unsigned __int16 *v7; // rbx
  __int64 v8; // rax
  char *v9; // rcx
  unsigned __int16 *v10; // r14
  __int64 v11; // r11
  __int64 v12; // r9
  unsigned int v13; // r8d
  __int64 v14; // rcx
  char v15; // r10
  __int64 *v16; // r15
  char v17; // cl
  unsigned __int16 v18; // si
  __int64 v19; // rbx
  _DWORD *v20; // rdi
  __int64 v21; // rdx
  int v22; // edx
  _DWORD *v23; // rbx
  unsigned int i; // edi
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rbx
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rdx
  _QWORD *v31; // rdx
  _QWORD *v32; // rax
  signed __int32 v33; // ebx
  signed __int32 v34; // ebx
  _QWORD *v35; // r9
  _QWORD *v36; // r8
  int v38; // [rsp+20h] [rbp-C8h]
  __int64 v39; // [rsp+30h] [rbp-B8h]
  __int64 v40; // [rsp+38h] [rbp-B0h]
  __int16 v41; // [rsp+38h] [rbp-B0h]
  unsigned __int16 *v42; // [rsp+50h] [rbp-98h]
  unsigned __int16 *v43; // [rsp+58h] [rbp-90h]
  __int64 v44; // [rsp+60h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+68h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-68h] BYREF
  unsigned int v47; // [rsp+F0h] [rbp+8h]
  PIRP Irp; // [rsp+F8h] [rbp+10h]
  int v49; // [rsp+100h] [rbp+18h] BYREF
  int v50; // [rsp+108h] [rbp+20h] BYREF

  Irp = (PIRP)a2;
  v2 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(a1 + 232);
  v4 = 0;
  v5 = 0;
  v44 = v2;
  v47 = 0;
  v7 = *(unsigned __int16 **)(*((_QWORD *)a2 + 23) + 8LL);
  v42 = v7;
  if ( !*((_QWORD *)v7 + 3) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1368),
        (_DWORD)a2,
        1,
        15,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    goto LABEL_57;
  }
  v8 = *v7;
  if ( (unsigned int)v8 < 0x40 )
  {
    v4 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v3 + 1368),
        2u,
        8u,
        0x10u,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        v8);
      goto LABEL_62;
    }
    goto LABEL_64;
  }
  v9 = (char *)v7 + v8;
  v10 = v7 + 20;
  v43 = (unsigned __int16 *)((char *)v7 + v8);
  if ( v7 + 20 >= (unsigned __int16 *)((char *)v7 + v8) )
  {
LABEL_57:
    *((_QWORD *)v7 + 4) = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 72LL);
    goto LABEL_58;
  }
  while ( 1 )
  {
    v11 = *v10;
    if ( (unsigned int)v11 < 0x18 || (char *)v10 + v11 > v9 )
      break;
    v12 = *(_QWORD *)(v2 + 8);
    if ( !v12 )
      goto LABEL_56;
    v13 = *(_DWORD *)(a1 + 12);
    v14 = 0LL;
    if ( !v13 )
    {
LABEL_15:
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_64;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(v3 + 1368),
        (_DWORD)a2,
        8,
        18,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids);
      goto LABEL_62;
    }
    v15 = *((_BYTE *)v10 + 2);
    while ( 1 )
    {
      v16 = *(__int64 **)(v12 + 8 * v14);
      a2 = (unsigned __int16 *)v16[1];
      if ( *((_BYTE *)a2 + 2) == v15 )
        break;
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= v13 )
        goto LABEL_15;
    }
    ++v47;
    v17 = *((_BYTE *)a2 + 3);
    if ( v17 != *((_BYTE *)v10 + 3) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_DDD(*(_QWORD *)(v3 + 1368), (_DWORD)a2, v13, v12, v38, v15, v17, *((_BYTE *)v10 + 3));
      v18 = 24 * v10[8] + 56;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_qqdd(
          *(_QWORD *)(v3 + 1368),
          (_DWORD)a2,
          v13,
          20,
          v38,
          *(_QWORD *)(a1 + 224),
          (char)v7,
          *((_BYTE *)v10 + 3),
          *((_BYTE *)v10 + 2));
      }
      if ( v5 )
        goto LABEL_42;
      goto LABEL_51;
    }
    v5 = *((_DWORD *)a2 + 4);
    if ( (unsigned int)v11 < 24 * (v5 + 1) )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_64;
      LODWORD(v40) = 24 * (v5 + 1);
      LODWORD(v39) = *v10;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v3 + 1368),
        2u,
        8u,
        0x15u,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        v39,
        v40);
      goto LABEL_62;
    }
    v19 = 0LL;
    if ( v5 )
    {
      v20 = v10 + 22;
      while ( (*v20 & 1) == 0 )
      {
        v21 = *v16;
        v50 = 0;
        if ( (int)GetEndpointPriority(a1, v21, (unsigned int)v19, &v50) >= 0 )
        {
          v18 = 24 * v5 + 56;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 2;
            WPP_RECORDER_SF_qqd(
              *(_QWORD *)(v3 + 1368),
              (_DWORD)a2,
              1,
              24,
              (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
              *(_QWORD *)(a1 + 224),
              (char)v42,
              v10[12 * v19 + 13]);
          }
          goto LABEL_42;
        }
        v4 = 0;
        v19 = (unsigned int)(v19 + 1);
        v20 += 6;
        if ( (unsigned int)v19 >= v5 )
        {
          a2 = (unsigned __int16 *)v16[1];
          goto LABEL_31;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(v3 + 1368),
          (_DWORD)a2,
          8,
          22,
          (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
          v10[12 * v19 + 12]);
      }
      v18 = 24 * v5 + 56;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = v10[12 * v19 + 12];
        LOBYTE(v22) = 2;
        WPP_RECORDER_SF_qqdd(
          *(_QWORD *)(v3 + 1368),
          v22,
          v13,
          23,
          v38,
          *(_QWORD *)(a1 + 224),
          (char)v42,
          v10[12 * v19 + 12],
          v10[12 * v19 + 13]);
      }
LABEL_42:
      v23 = v10 + 22;
      for ( i = 0; i < v5; ++i )
      {
        v25 = *v16;
        v49 = 0;
        if ( (int)GetEndpointPriority(a1, v25, i, &v49) >= 0 )
        {
          switch ( v49 )
          {
            case 1:
              *v23 |= 0x10u;
              break;
            case 2:
              *v23 |= 0x20u;
              break;
            case 3:
              *v23 |= 0x30u;
              break;
          }
        }
        v23 += 6;
      }
LABEL_51:
      v4 = SendSelectInterfaceUrb(v18, v10, a1, v16);
      goto LABEL_33;
    }
LABEL_31:
    if ( *v10 < *a2 )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_64;
      v41 = *a2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v3 + 1368),
        (_DWORD)a2,
        8,
        25,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        *v10,
        v41);
      goto LABEL_62;
    }
    memmove(v10, a2, *a2);
LABEL_33:
    v7 = v42;
    if ( v47 >= *(_DWORD *)(a1 + 12) || (v9 = (char *)v43, v10 = (unsigned __int16 *)((char *)v10 + *v10), v10 >= v43) )
    {
LABEL_56:
      if ( v4 < 0 )
        goto LABEL_62;
      goto LABEL_57;
    }
    v2 = v44;
  }
  v4 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    goto LABEL_64;
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_(*(_QWORD *)(v3 + 1368), (_DWORD)a2, 8, 17, (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids);
LABEL_62:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v39) = v4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v3 + 1368),
      2u,
      8u,
      0x1Au,
      (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
      *(_QWORD *)(a1 + 224),
      v39);
  }
LABEL_58:
  if ( v4 != 0x80000000 )
  {
LABEL_64:
    if ( v4 == -1073741811 )
    {
      *((_DWORD *)v42 + 1) = -2147482880;
    }
    else if ( v4 )
    {
      v26 = 0x40000000;
      if ( v4 != 259 )
        v26 = 0x80000000;
      *((_DWORD *)v42 + 1) = v26;
    }
    else
    {
      *((_DWORD *)v42 + 1) = 0;
    }
  }
  v27 = *(_QWORD *)(a1 + 232);
  Irp->IoStatus.Status = v4;
  IofCompleteRequest(Irp, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v27 + 248), &LockHandle);
  v28 = *(_QWORD **)(v27 + 232);
  if ( v28 != (_QWORD *)(v27 + 232) )
  {
    while ( 1 )
    {
      v29 = (_QWORD *)*v28;
      if ( (PIRP)v28[3] == Irp )
        break;
      v28 = (_QWORD *)*v28;
      if ( v29 == (_QWORD *)(v27 + 232) )
        goto LABEL_78;
    }
    if ( (_QWORD *)v29[1] == v28 )
    {
      v30 = (_QWORD *)v28[1];
      if ( (_QWORD *)*v30 == v28 )
      {
        *v30 = v29;
        v29[1] = v30;
        ExFreePoolWithTag(v28 - 1, 0x43627355u);
        goto LABEL_78;
      }
    }
LABEL_86:
    __fastfail(3u);
  }
LABEL_78:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v27 + 200), Irp, 0x20u);
  memset(&v45, 0, sizeof(v45));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v45);
  v31 = (_QWORD *)(v3 + 264);
  v32 = *(_QWORD **)(v3 + 264);
  if ( v32 == (_QWORD *)(v3 + 264) )
  {
LABEL_81:
    if ( *(_BYTE *)(v3 + 1376) == 1 )
    {
      v33 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
      goto LABEL_90;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = 1;
      goto LABEL_90;
    }
    LOBYTE(v31) = 3;
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.Dpc.DeferredRoutine,
      (_DWORD)v31,
      8,
      56,
      (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
    KeReleaseInStackQueuedSpinLock(&v45);
    return (unsigned int)v4;
  }
  else
  {
    while ( (PIRP)v32[3] != Irp )
    {
      v32 = (_QWORD *)*v32;
      if ( v32 == v31 )
        goto LABEL_81;
    }
    v34 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
    v35 = (_QWORD *)*v32;
    v33 = v34 - 1;
    if ( *(_QWORD **)(*v32 + 8LL) != v32 )
      goto LABEL_86;
    v36 = (_QWORD *)v32[1];
    if ( (_QWORD *)*v36 != v32 )
      goto LABEL_86;
    *v36 = v35;
    v35[1] = v36;
    ExFreePoolWithTag(v32 - 1, 0x43627355u);
LABEL_90:
    KeReleaseInStackQueuedSpinLock(&v45);
    if ( !v33 )
      KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
    return (unsigned int)v4;
  }
}

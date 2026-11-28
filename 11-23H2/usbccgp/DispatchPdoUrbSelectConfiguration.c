/*
 * XREFs of DispatchPdoUrbSelectConfiguration @ 0x1C000BDB0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0009700 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000BA9C (WPP_RECORDER_SF_qDD.c)
 *     GetEndpointPriority @ 0x1C000F4A8 (GetEndpointPriority.c)
 *     memmove @ 0x1C0010340 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C0011C3C (WPP_RECORDER_SF_D_ea_1C0011C3C.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0011D3C (WPP_RECORDER_SF_qdd_ea_1C0011D3C.c)
 *     SendSelectInterfaceUrb @ 0x1C0013840 (SendSelectInterfaceUrb.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C0013AD4 (WPP_RECORDER_SF_DDD_ea_1C0013AD4.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0013CF0 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqdd @ 0x1C0013E44 (WPP_RECORDER_SF_qqdd.c)
 */

__int64 __fastcall DispatchPdoUrbSelectConfiguration(__int64 a1, _IRP *a2)
{
  __int64 v2; // r8
  __int64 v3; // r11
  int v4; // ebp
  unsigned int v5; // esi
  unsigned int v6; // r12d
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  __int64 SecurityQos_low; // rax
  char *v10; // rcx
  unsigned int *p_DesiredAccess; // r14
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rcx
  char v16; // r10
  __int64 *v17; // r15
  __int64 v18; // rax
  char v19; // cl
  int v20; // edx
  unsigned __int16 v21; // si
  unsigned __int16 *v22; // rax
  unsigned int v23; // edi
  unsigned __int16 *i; // rbx
  __int64 v25; // rdx
  __int64 v26; // rdi
  _DWORD *v27; // rsi
  __int64 v28; // rdx
  unsigned __int16 *v29; // rdx
  __int16 v30; // ax
  int v31; // edx
  int v32; // eax
  unsigned int v33; // eax
  PIRP v34; // rdi
  __int64 v35; // rbx
  _IRP *v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rdx
  _QWORD *v41; // rax
  signed __int32 v42; // edi
  signed __int32 v43; // edi
  _QWORD *v44; // r9
  _QWORD *v45; // r8
  int v47; // [rsp+20h] [rbp-C8h]
  __int64 v48; // [rsp+30h] [rbp-B8h]
  __int64 v49; // [rsp+38h] [rbp-B0h]
  _IO_SECURITY_CONTEXT *v50; // [rsp+50h] [rbp-98h]
  __int64 v51; // [rsp+58h] [rbp-90h]
  unsigned __int16 *v52; // [rsp+60h] [rbp-88h]
  __int64 v53; // [rsp+68h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+70h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-60h] BYREF
  int v56; // [rsp+F0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp+10h]
  unsigned int v58; // [rsp+100h] [rbp+18h]
  int v59; // [rsp+108h] [rbp+20h] BYREF

  Irp = a2;
  v2 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(a1 + 232);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v53 = v2;
  v51 = v3;
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v50 = SecurityContext;
  if ( !SecurityContext[1].SecurityQos )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1376),
        (_DWORD)a2,
        1,
        15,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    goto LABEL_56;
  }
  SecurityQos_low = LOWORD(SecurityContext->SecurityQos);
  if ( (unsigned int)SecurityQos_low < 0x40 )
  {
    v4 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v3 + 1376),
        2u,
        8u,
        0x10u,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        SecurityQos_low);
      goto LABEL_61;
    }
    goto LABEL_63;
  }
  v10 = (char *)SecurityContext + SecurityQos_low;
  p_DesiredAccess = &SecurityContext[1].DesiredAccess;
  v52 = (unsigned __int16 *)((char *)SecurityContext + SecurityQos_low);
  if ( &SecurityContext[1].DesiredAccess >= (unsigned int *)((char *)SecurityContext + SecurityQos_low) )
  {
LABEL_56:
    SecurityContext[1].AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(a1 + 232) + 72LL);
    goto LABEL_57;
  }
  while ( 1 )
  {
    v12 = *(unsigned __int16 *)p_DesiredAccess;
    if ( (unsigned int)v12 < 0x18 || (char *)p_DesiredAccess + v12 > v10 )
      break;
    v13 = *(_QWORD *)(v2 + 8);
    if ( !v13 )
      goto LABEL_55;
    v14 = *(_DWORD *)(a1 + 12);
    v15 = 0LL;
    if ( !v14 )
    {
LABEL_15:
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_63;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v3 + 1376), v14, 8, 18, (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids);
      goto LABEL_61;
    }
    v16 = *((_BYTE *)p_DesiredAccess + 2);
    while ( 1 )
    {
      v17 = *(__int64 **)(v13 + 8 * v15);
      v18 = v17[1];
      if ( *(_BYTE *)(v18 + 2) == v16 )
        break;
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= v14 )
        goto LABEL_15;
    }
    v19 = *(_BYTE *)(v18 + 3);
    ++v5;
    v20 = *((unsigned __int8 *)p_DesiredAccess + 3);
    v58 = v5;
    if ( v19 != (_BYTE)v20 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDD(*(_QWORD *)(v3 + 1376), v20, v13, v12, v47, v16, v19, v20);
        v3 = v51;
      }
      v21 = 24 * *((_WORD *)p_DesiredAccess + 8) + 56;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = 4;
        WPP_RECORDER_SF_qqdd(
          *(_QWORD *)(v3 + 1376),
          v20,
          v13,
          20,
          v47,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext,
          *((_BYTE *)p_DesiredAccess + 3),
          *((_BYTE *)p_DesiredAccess + 2));
      }
      v22 = (unsigned __int16 *)(p_DesiredAccess + 11);
LABEL_23:
      v23 = 0;
      for ( i = v22; v23 < v6; i += 12 )
      {
LABEL_24:
        v25 = *v17;
        v56 = 0;
        if ( (int)GetEndpointPriority(a1, v25, v23, &v56) >= 0 )
        {
          switch ( v56 )
          {
            case 1:
              *(_DWORD *)i |= 0x10u;
              break;
            case 2:
              *(_DWORD *)i |= 0x20u;
              break;
            case 3:
              *(_DWORD *)i |= 0x30u;
              break;
          }
        }
        ++v23;
      }
      v32 = SendSelectInterfaceUrb(v21, p_DesiredAccess, a1, v17);
      v5 = v58;
      v4 = v32;
      goto LABEL_38;
    }
    v6 = *(_DWORD *)(v18 + 16);
    if ( (unsigned int)v12 < 24 * (v6 + 1) )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_63;
      LODWORD(v49) = 24 * (v6 + 1);
      LODWORD(v48) = v12;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v3 + 1376),
        2u,
        8u,
        0x15u,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        v48,
        v49);
      goto LABEL_61;
    }
    v26 = 0LL;
    if ( v6 )
    {
      i = (unsigned __int16 *)(p_DesiredAccess + 11);
      v27 = p_DesiredAccess + 11;
      while ( (*v27 & 1) == 0 )
      {
        v28 = *v17;
        v59 = 0;
        if ( (int)GetEndpointPriority(a1, v28, (unsigned int)v26, &v59) >= 0 )
        {
          v21 = 24 * v6 + 56;
          v22 = (unsigned __int16 *)(p_DesiredAccess + 11);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_23;
          LOBYTE(v20) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v51 + 1376),
            v20,
            1,
            24,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224),
            (char)v50,
            BYTE2(p_DesiredAccess[6 * v26 + 6]));
          v23 = 0;
          goto LABEL_24;
        }
        v4 = 0;
        v26 = (unsigned int)(v26 + 1);
        v27 += 6;
        if ( (unsigned int)v26 >= v6 )
        {
          v3 = v51;
          v5 = v58;
          goto LABEL_36;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(v51 + 1376),
          v20,
          8,
          22,
          (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
          p_DesiredAccess[6 * v26 + 6]);
      }
      v21 = 24 * v6 + 56;
      v22 = (unsigned __int16 *)(p_DesiredAccess + 11);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = LOWORD(p_DesiredAccess[6 * v26 + 6]);
        LOBYTE(v31) = 2;
        WPP_RECORDER_SF_qqdd(
          *(_QWORD *)(v51 + 1376),
          v31,
          v13,
          23,
          v47,
          *(_QWORD *)(a1 + 224),
          (char)v50,
          p_DesiredAccess[6 * v26 + 6],
          BYTE2(p_DesiredAccess[6 * v26 + 6]));
        v23 = 0;
        goto LABEL_24;
      }
      goto LABEL_23;
    }
LABEL_36:
    v29 = (unsigned __int16 *)v17[1];
    v30 = *v29;
    if ( *(_WORD *)p_DesiredAccess < *v29 )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_63;
      LOBYTE(v29) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v3 + 1376),
        (_DWORD)v29,
        8,
        25,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_WORD *)p_DesiredAccess,
        v30);
      goto LABEL_61;
    }
    memmove(p_DesiredAccess, v29, *v29);
LABEL_38:
    SecurityContext = v50;
    if ( v5 >= *(_DWORD *)(a1 + 12)
      || (v10 = (char *)v52,
          p_DesiredAccess = (unsigned int *)((char *)p_DesiredAccess + *(unsigned __int16 *)p_DesiredAccess),
          p_DesiredAccess >= (unsigned int *)v52) )
    {
LABEL_55:
      if ( v4 < 0 )
        goto LABEL_61;
      goto LABEL_56;
    }
    v3 = v51;
    v2 = v53;
  }
  v4 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    goto LABEL_63;
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_(*(_QWORD *)(v3 + 1376), (_DWORD)a2, 8, 17, (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids);
LABEL_61:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v48) = v4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v51 + 1376),
      2u,
      8u,
      0x1Au,
      (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
      *(_QWORD *)(a1 + 224),
      v48);
  }
LABEL_57:
  if ( v4 != 0x80000000 )
  {
LABEL_63:
    if ( v4 == -1073741811 )
    {
      HIDWORD(v50->SecurityQos) = -2147482880;
    }
    else if ( v4 )
    {
      v33 = 0x40000000;
      if ( v4 != 259 )
        v33 = 0x80000000;
      HIDWORD(v50->SecurityQos) = v33;
    }
    else
    {
      HIDWORD(v50->SecurityQos) = 0;
    }
  }
  v34 = Irp;
  v35 = *(_QWORD *)(a1 + 232);
  v36 = Irp;
  Irp->IoStatus.Status = v4;
  IofCompleteRequest(v36, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v35 + 248), &LockHandle);
  v37 = *(_QWORD **)(v35 + 232);
  if ( v37 != (_QWORD *)(v35 + 232) )
  {
    while ( 1 )
    {
      v38 = (_QWORD *)*v37;
      if ( (PIRP)v37[3] == v34 )
        break;
      v37 = (_QWORD *)*v37;
      if ( v38 == (_QWORD *)(v35 + 232) )
        goto LABEL_77;
    }
    if ( (_QWORD *)v38[1] == v37 )
    {
      v39 = (_QWORD *)v37[1];
      if ( (_QWORD *)*v39 == v37 )
      {
        *v39 = v38;
        v38[1] = v39;
        ExFreePoolWithTag(v37 - 1, 0x43627355u);
        goto LABEL_77;
      }
    }
LABEL_85:
    __fastfail(3u);
  }
LABEL_77:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v35 + 200), v34, 0x20u);
  memset(&v54, 0, sizeof(v54));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v51 + 256), &v54);
  v40 = (_QWORD *)(v51 + 264);
  v41 = *(_QWORD **)(v51 + 264);
  if ( v41 == (_QWORD *)(v51 + 264) )
  {
LABEL_80:
    if ( *(_BYTE *)(v51 + 1384) == 1 )
    {
      v42 = _InterlockedDecrement((volatile signed __int32 *)(v51 + 280));
      goto LABEL_89;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v42 = 1;
      goto LABEL_89;
    }
    LOBYTE(v40) = 3;
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.Dpc.DeferredRoutine,
      (_DWORD)v40,
      8,
      59,
      (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    KeReleaseInStackQueuedSpinLock(&v54);
    return (unsigned int)v4;
  }
  else
  {
    while ( (PIRP)v41[3] != v34 )
    {
      v41 = (_QWORD *)*v41;
      if ( v41 == v40 )
        goto LABEL_80;
    }
    v43 = _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 280), 0xFFFFFFFF);
    v44 = (_QWORD *)*v41;
    v42 = v43 - 1;
    if ( *(_QWORD **)(*v41 + 8LL) != v41 )
      goto LABEL_85;
    v45 = (_QWORD *)v41[1];
    if ( (_QWORD *)*v45 != v41 )
      goto LABEL_85;
    *v45 = v44;
    v44[1] = v45;
    ExFreePoolWithTag(v41 - 1, 0x43627355u);
LABEL_89:
    KeReleaseInStackQueuedSpinLock(&v54);
    if ( !v42 )
      KeSetEvent((PRKEVENT)(v51 + 288), 0, 0);
    return (unsigned int)v4;
  }
}

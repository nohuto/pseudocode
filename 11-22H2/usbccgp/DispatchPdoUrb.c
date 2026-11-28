/*
 * XREFs of DispatchPdoUrb @ 0x1C0001B20
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004600 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0006750 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0008C40 (WPP_RECORDER_SF_qd.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C000B4A0 (BuildFunctionConfigurationDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000BA50 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000BB60 (DispatchPdoUrbSelectConfiguration.c)
 *     GetEndpointPriority @ 0x1C000EE9C (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_D @ 0x1C00115BC (WPP_RECORDER_SF_D_ea_1C00115BC.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0013418 (WPP_RECORDER_SF_qD_ea_1C0013418.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *v3; // rbx
  __int64 v4; // r15
  _IO_SECURITY_CONTEXT *SecurityContext; // r13
  int v8; // r12d
  __int64 Pool2; // rax
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edi
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  signed __int32 v15; // edi
  int v16; // edx
  _DEVICE_OBJECT *v17; // rcx
  unsigned __int32 v18; // esi
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  signed __int32 v24; // edi
  _QWORD *v25; // r9
  _QWORD *v26; // r8
  _IO_SECURITY_CONTEXT *v27; // r13
  int v28; // edx
  _QWORD *v29; // r13
  _DEVICE_OBJECT *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  struct _IO_REMOVE_LOCK *v34; // rcx
  unsigned __int32 v35; // eax
  unsigned int v36; // eax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  struct _KLOCK_QUEUE_HANDLE *v39; // rcx
  _QWORD *v40; // rdx
  __int64 v41; // rcx
  unsigned int v42; // edx
  __int16 v43; // ax
  _QWORD *v44; // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rdx
  _QWORD *v47; // rdx
  _QWORD *v48; // rax
  signed __int32 v49; // edi
  _QWORD *v50; // r8
  _QWORD *v51; // rdx
  bool v52; // zf
  char v53; // r10
  unsigned int v54; // r9d
  __int64 v55; // r12
  __int64 v56; // r12
  __int64 **v57; // rcx
  unsigned int v58; // eax
  __int64 *v59; // r14
  __int64 v60; // r8
  unsigned int v61; // edi
  __int64 v62; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+58h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+70h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+88h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+B8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+D0h] [rbp+7h] BYREF
  int v70; // [rsp+130h] [rbp+67h] BYREF
  __int64 v71; // [rsp+138h] [rbp+6Fh]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 232);
  v71 = v4;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        30,
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    UsbcCompleteIrp(v4, 3221225485LL, v3);
    return 3221225485LL;
  }
  v8 = WORD1(SecurityContext->SecurityQos);
  if ( *(_BYTE *)(a1 + 404) == 1 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v8 - 53) > 1u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        31,
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    HIDWORD(SecurityContext->SecurityQos) = -1073741807;
    UsbcCompleteIrp(v4, 3221225473LL, v3);
    return 3221225473LL;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 256), &LockHandle);
  if ( (unsigned int)(*(_DWORD *)(v4 + 12) - 5) <= 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = -1073741436;
LABEL_135:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 392),
        v11,
        8,
        32,
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_DWORD *)(v4 + 12));
    }
    UsbcCompleteIrp(v4, v12, v3);
    return v12;
  }
  Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1801678668;
    *(_DWORD *)(Pool2 + 24) = 1347768898;
    *(_QWORD *)(Pool2 + 32) = v3;
    v13 = (_QWORD *)(Pool2 + 8);
    v14 = *(_QWORD **)(v4 + 272);
    if ( *v14 != v4 + 264 )
      goto LABEL_133;
    *v13 = v4 + 264;
    v13[1] = v14;
    *v14 = v13;
    *(_QWORD *)(v4 + 272) = v13;
  }
  else if ( !*(_BYTE *)(v4 + 1376) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Dpc.DeferredRoutine,
        v10,
        8,
        55,
        (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = -1073741670;
    goto LABEL_135;
  }
  v15 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 280)) == 1 )
    KeResetEvent((PRKEVENT)(v4 + 288));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  switch ( v8 )
  {
    case 0:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v16,
          1,
          33,
          (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
      }
      return (unsigned int)DispatchPdoUrbSelectConfiguration(a1, v3);
    case 1:
      goto LABEL_107;
    case 11:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v16) = 5;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v16,
          1,
          34,
          (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
      }
      v4 = *(_QWORD *)(a1 + 232);
      v27 = v3->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
      v28 = BYTE3(v27[5].AccessState);
      if ( v28 == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v28) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v4 + 1368),
            v28,
            1,
            27,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        if ( HIDWORD(v27[1].AccessState) < 0x12 )
        {
          v18 = -1073741306;
          v42 = 0x80000000;
        }
        else
        {
          v41 = *(_QWORD *)&v27[1].DesiredAccess;
          v42 = 0;
          *(_OWORD *)v41 = *(_OWORD *)(a1 + 256);
          v43 = *(_WORD *)(a1 + 272);
          v18 = 0;
          *(_WORD *)(v41 + 16) = v43;
        }
        HIDWORD(v27[1].AccessState) = 18;
        HIDWORD(v27->SecurityQos) = v42;
        v3->IoStatus.Status = v18;
        IofCompleteRequest(v3, 0);
        memset(&v69, 0, sizeof(v69));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v69);
        v44 = *(_QWORD **)(v4 + 232);
        if ( v44 != (_QWORD *)(v4 + 232) )
        {
          while ( 1 )
          {
            v45 = (_QWORD *)*v44;
            if ( (_IRP *)v44[3] == v3 )
              break;
            v44 = (_QWORD *)*v44;
            if ( v45 == (_QWORD *)(v4 + 232) )
              goto LABEL_93;
          }
          if ( (_QWORD *)v45[1] != v44 )
            goto LABEL_133;
          v46 = (_QWORD *)v44[1];
          if ( (_QWORD *)*v46 != v44 )
            goto LABEL_133;
          *v46 = v45;
          v45[1] = v46;
          ExFreePoolWithTag(v44 - 1, 0x43627355u);
        }
LABEL_93:
        v39 = &v69;
      }
      else
      {
        if ( BYTE3(v27[5].AccessState) != 2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v28) = 5;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(v4 + 1368),
              v28,
              1,
              29,
              (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
              *(_QWORD *)(a1 + 224),
              BYTE3(v27[5].AccessState));
          }
          v29 = *(_QWORD **)(a1 + 232);
          v30 = (_DEVICE_OBJECT *)v29[5];
          ++v3->CurrentLocation;
          ++v3->Tail.Overlay.CurrentStackLocation;
          v18 = IofCallDriver(v30, v3);
          memset(&v67, 0, sizeof(v67));
          KeAcquireInStackQueuedSpinLock(v29 + 31, &v67);
          v31 = (_QWORD *)v29[29];
          if ( v31 != v29 + 29 )
          {
            while ( 1 )
            {
              v32 = (_QWORD *)*v31;
              if ( (_IRP *)v31[3] == v3 )
                break;
              v31 = (_QWORD *)*v31;
              if ( v32 == v29 + 29 )
                goto LABEL_62;
            }
            if ( (_QWORD *)v32[1] != v31 )
              goto LABEL_133;
            v33 = (_QWORD *)v31[1];
            if ( (_QWORD *)*v33 != v31 )
              goto LABEL_133;
            *v33 = v32;
            v32[1] = v33;
            ExFreePoolWithTag(v31 - 1, 0x43627355u);
          }
LABEL_62:
          KeReleaseInStackQueuedSpinLock(&v67);
          v34 = (struct _IO_REMOVE_LOCK *)(v29 + 25);
LABEL_95:
          IoReleaseRemoveLockEx(v34, v3, 0x20u);
          memset(&v65, 0, sizeof(v65));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 256), &v65);
          v47 = (_QWORD *)(v4 + 264);
          v48 = *(_QWORD **)(v4 + 264);
          if ( v48 == (_QWORD *)(v4 + 264) )
          {
LABEL_98:
            if ( *(_BYTE *)(v4 + 1376) == 1 )
            {
              v15 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 280));
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v47) = 3;
              WPP_RECORDER_SF_(
                WPP_MAIN_CB.Dpc.DeferredRoutine,
                (_DWORD)v47,
                8,
                56,
                (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
              KeReleaseInStackQueuedSpinLock(&v65);
              return v18;
            }
          }
          else
          {
            while ( (_IRP *)v48[3] != v3 )
            {
              v48 = (_QWORD *)*v48;
              if ( v48 == v47 )
                goto LABEL_98;
            }
            v49 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 280), 0xFFFFFFFF);
            v50 = (_QWORD *)*v48;
            v15 = v49 - 1;
            if ( *(_QWORD **)(*v48 + 8LL) != v48 )
              goto LABEL_133;
            v51 = (_QWORD *)v48[1];
            if ( (_QWORD *)*v51 != v48 )
              goto LABEL_133;
            *v51 = v50;
            v50[1] = v51;
            ExFreePoolWithTag(v48 - 1, 0x43627355u);
          }
          KeReleaseInStackQueuedSpinLock(&v65);
          if ( !v15 )
            goto LABEL_41;
          return v18;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v28) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v4 + 1368),
            v28,
            1,
            28,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        v35 = BuildFunctionConfigurationDescriptor(
                a1,
                *(_QWORD *)&v27[1].DesiredAccess,
                HIDWORD(v27[1].AccessState),
                (char *)&v27[1].AccessState + 4);
        v18 = v35;
        if ( v35 != 0x80000000 )
        {
          if ( v35 == -1073741811 )
          {
            HIDWORD(v27->SecurityQos) = -2147482880;
          }
          else if ( v35 )
          {
            v36 = 0x40000000;
            if ( v18 != 259 )
              v36 = 0x80000000;
            HIDWORD(v27->SecurityQos) = v36;
          }
          else
          {
            HIDWORD(v27->SecurityQos) = 0;
          }
        }
        v3->IoStatus.Status = v18;
        IofCompleteRequest(v3, 0);
        memset(&v68, 0, sizeof(v68));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v68);
        v37 = *(_QWORD **)(v4 + 232);
        if ( v37 != (_QWORD *)(v4 + 232) )
        {
          while ( 1 )
          {
            v38 = (_QWORD *)*v37;
            if ( (_IRP *)v37[3] == v3 )
              break;
            v37 = (_QWORD *)*v37;
            if ( v38 == (_QWORD *)(v4 + 232) )
            {
              v39 = &v68;
              goto LABEL_94;
            }
          }
          if ( (_QWORD *)v38[1] != v37 )
            goto LABEL_133;
          v40 = (_QWORD *)v37[1];
          if ( (_QWORD *)*v40 != v37 )
            goto LABEL_133;
          *v40 = v38;
          v38[1] = v40;
          ExFreePoolWithTag(v37 - 1, 0x43627355u);
        }
        v39 = &v68;
      }
LABEL_94:
      KeReleaseInStackQueuedSpinLock(v39);
      v34 = (struct _IO_REMOVE_LOCK *)(v4 + 200);
      goto LABEL_95;
  }
  if ( v8 != 59 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v16) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 392),
        v16,
        4,
        36,
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        v8);
    }
    v17 = *(_DEVICE_OBJECT **)(v4 + 40);
    ++v3->CurrentLocation;
    ++v3->Tail.Overlay.CurrentStackLocation;
    v18 = IofCallDriver(v17, v3);
    memset(&v66, 0, sizeof(v66));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v66);
    v19 = *(_QWORD **)(v4 + 232);
    if ( v19 != (_QWORD *)(v4 + 232) )
    {
      while ( 1 )
      {
        v20 = (_QWORD *)*v19;
        if ( (_IRP *)v19[3] == v3 )
          break;
        v19 = (_QWORD *)*v19;
        if ( v20 == (_QWORD *)(v4 + 232) )
          goto LABEL_35;
      }
      if ( (_QWORD *)v20[1] != v19 )
        goto LABEL_133;
      v21 = (_QWORD *)v19[1];
      if ( (_QWORD *)*v21 != v19 )
        goto LABEL_133;
      *v21 = v20;
      v20[1] = v21;
      ExFreePoolWithTag(v19 - 1, 0x43627355u);
    }
LABEL_35:
    KeReleaseInStackQueuedSpinLock(&v66);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), v3, 0x20u);
    memset(&v64, 0, sizeof(v64));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 256), &v64);
    v22 = (_QWORD *)(v4 + 264);
    v23 = *(_QWORD **)(v4 + 264);
    if ( v23 == (_QWORD *)(v4 + 264) )
    {
LABEL_38:
      if ( *(_BYTE *)(v4 + 1376) == 1 )
      {
        v15 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 280));
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = 3;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Dpc.DeferredRoutine,
          (_DWORD)v22,
          8,
          56,
          (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
        KeReleaseInStackQueuedSpinLock(&v64);
        return v18;
      }
LABEL_40:
      KeReleaseInStackQueuedSpinLock(&v64);
      if ( !v15 )
      {
LABEL_41:
        KeSetEvent((PRKEVENT)(v4 + 288), 0, 0);
        return v18;
      }
      return v18;
    }
    while ( (_IRP *)v23[3] != v3 )
    {
      v23 = (_QWORD *)*v23;
      if ( v23 == v22 )
        goto LABEL_38;
    }
    v24 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 280), 0xFFFFFFFF);
    v25 = (_QWORD *)*v23;
    v15 = v24 - 1;
    if ( *(_QWORD **)(*v23 + 8LL) == v23 )
    {
      v26 = (_QWORD *)v23[1];
      if ( (_QWORD *)*v26 == v23 )
      {
        *v26 = v25;
        v25[1] = v26;
        ExFreePoolWithTag(v23 - 1, 0x43627355u);
        goto LABEL_40;
      }
    }
LABEL_133:
    __fastfail(3u);
  }
LABEL_107:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v16) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 392),
      v16,
      1,
      35,
      (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
      *(_QWORD *)(a1 + 224),
      (char)SecurityContext);
  }
  v52 = v8 == 1;
  if ( v8 == 1 )
    v53 = BYTE2(SecurityContext[1].AccessState);
  else
    v53 = BYTE2(SecurityContext[2].SecurityQos);
  v54 = *(_DWORD *)(a1 + 12);
  v55 = 32LL;
  if ( !v52 )
    v55 = 48LL;
  v56 = (__int64)SecurityContext + v55;
  v57 = *(__int64 ***)(*(_QWORD *)(a1 + 240) + 8LL);
  v58 = 0;
  if ( v54 )
  {
    while ( 1 )
    {
      v59 = *v57;
      v60 = (*v57)[1];
      if ( *(_BYTE *)(v60 + 2) == v53 )
        break;
      ++v58;
      ++v57;
      if ( v58 >= v54 )
        return UsbcForwardIrpWithCompletion(
                 v4,
                 *(_QWORD *)(v4 + 40),
                 v3,
                 &CompletionPdoSelectInterface,
                 *(_QWORD *)(a1 + 224),
                 a1);
    }
    v61 = 0;
    if ( *(_DWORD *)(v60 + 16) )
    {
      do
      {
        v62 = *v59;
        v70 = 0;
        if ( (int)GetEndpointPriority(a1, v62, v61, &v70) >= 0 )
        {
          switch ( v70 )
          {
            case 1:
              *(_DWORD *)(v56 + 24LL * v61 + 44) |= 0x10u;
              break;
            case 2:
              *(_DWORD *)(v56 + 24LL * v61 + 44) |= 0x20u;
              break;
            case 3:
              *(_DWORD *)(v56 + 24LL * v61 + 44) |= 0x30u;
              break;
          }
        }
        ++v61;
      }
      while ( v61 < *(_DWORD *)(v59[1] + 16) );
      v4 = v71;
    }
  }
  return UsbcForwardIrpWithCompletion(
           v4,
           *(_QWORD *)(v4 + 40),
           v3,
           &CompletionPdoSelectInterface,
           *(_QWORD *)(a1 + 224),
           a1);
}

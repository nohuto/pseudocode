/*
 * XREFs of DispatchPdoUrb @ 0x1C0001B10
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004DC0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00065A0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C0009880 (BuildFunctionConfigurationDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AD80 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 *     GetEndpointPriority @ 0x1C000EA5C (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_D @ 0x1C0010D3C (WPP_RECORDER_SF_D_ea_1C0010D3C.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0012BA4 (WPP_RECORDER_SF_qD_ea_1C0012BA4.c)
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
  _IO_STACK_LOCATION *v27; // rdx
  _IO_SECURITY_CONTEXT *v28; // r13
  char v29; // r8
  _QWORD *v30; // r13
  _DEVICE_OBJECT *v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  struct _IO_REMOVE_LOCK *v35; // rcx
  unsigned __int32 v36; // eax
  unsigned int v37; // eax
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  struct _KLOCK_QUEUE_HANDLE *v40; // rcx
  _QWORD *v41; // rdx
  __int64 v42; // rcx
  unsigned int v43; // edx
  __int16 v44; // ax
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  _QWORD *v48; // rdx
  _QWORD *v49; // rax
  signed __int32 v50; // edi
  _QWORD *v51; // r8
  _QWORD *v52; // rdx
  bool v53; // zf
  char v54; // r9
  unsigned int v55; // r10d
  __int64 v56; // r12
  __int64 v57; // r12
  __int64 **v58; // rcx
  unsigned int v59; // eax
  __int64 *v60; // r14
  __int64 v61; // r8
  unsigned int v62; // edi
  __int64 v63; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+58h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+70h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+88h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+B8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+D0h] [rbp+7h] BYREF
  int v71; // [rsp+130h] [rbp+67h] BYREF
  __int64 v72; // [rsp+138h] [rbp+6Fh]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 232);
  v72 = v4;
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
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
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
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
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
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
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
        (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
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
          (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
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
          (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
      }
      v27 = v3->Tail.Overlay.CurrentStackLocation;
      v4 = *(_QWORD *)(a1 + 232);
      v28 = v27->Parameters.Create.SecurityContext;
      v29 = BYTE3(v28[5].AccessState);
      if ( v29 == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v27) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v4 + 1368),
            (_DWORD)v27,
            1,
            27,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        if ( HIDWORD(v28[1].AccessState) < 0x12 )
        {
          v43 = 0x80000000;
          v18 = -1073741306;
        }
        else
        {
          v42 = *(_QWORD *)&v28[1].DesiredAccess;
          v43 = 0;
          *(_OWORD *)v42 = *(_OWORD *)(a1 + 256);
          v44 = *(_WORD *)(a1 + 272);
          v18 = 0;
          *(_WORD *)(v42 + 16) = v44;
        }
        HIDWORD(v28[1].AccessState) = 18;
        HIDWORD(v28->SecurityQos) = v43;
        v3->IoStatus.Status = v18;
        IofCompleteRequest(v3, 0);
        memset(&v70, 0, sizeof(v70));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v70);
        v45 = *(_QWORD **)(v4 + 232);
        if ( v45 != (_QWORD *)(v4 + 232) )
        {
          while ( 1 )
          {
            v46 = (_QWORD *)*v45;
            if ( (_IRP *)v45[3] == v3 )
              break;
            v45 = (_QWORD *)*v45;
            if ( v46 == (_QWORD *)(v4 + 232) )
              goto LABEL_93;
          }
          if ( (_QWORD *)v46[1] != v45 )
            goto LABEL_133;
          v47 = (_QWORD *)v45[1];
          if ( (_QWORD *)*v47 != v45 )
            goto LABEL_133;
          *v47 = v46;
          v46[1] = v47;
          ExFreePoolWithTag(v45 - 1, 0x43627355u);
        }
LABEL_93:
        v40 = &v70;
      }
      else
      {
        if ( BYTE3(v28[5].AccessState) != 2 )
        {
          v30 = *(_QWORD **)(a1 + 232);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v27) = 5;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(v4 + 1368),
              (_DWORD)v27,
              1,
              29,
              (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
              *(_QWORD *)(a1 + 224),
              v29);
            v27 = v3->Tail.Overlay.CurrentStackLocation;
            v30 = *(_QWORD **)(a1 + 232);
          }
          v31 = (_DEVICE_OBJECT *)v30[5];
          ++v3->CurrentLocation;
          v3->Tail.Overlay.CurrentStackLocation = v27 + 1;
          v18 = IofCallDriver(v31, v3);
          memset(&v68, 0, sizeof(v68));
          KeAcquireInStackQueuedSpinLock(v30 + 31, &v68);
          v32 = (_QWORD *)v30[29];
          if ( v32 != v30 + 29 )
          {
            while ( 1 )
            {
              v33 = (_QWORD *)*v32;
              if ( (_IRP *)v32[3] == v3 )
                break;
              v32 = (_QWORD *)*v32;
              if ( v33 == v30 + 29 )
                goto LABEL_62;
            }
            if ( (_QWORD *)v33[1] != v32 )
              goto LABEL_133;
            v34 = (_QWORD *)v32[1];
            if ( (_QWORD *)*v34 != v32 )
              goto LABEL_133;
            *v34 = v33;
            v33[1] = v34;
            ExFreePoolWithTag(v32 - 1, 0x43627355u);
          }
LABEL_62:
          KeReleaseInStackQueuedSpinLock(&v68);
          v35 = (struct _IO_REMOVE_LOCK *)(v30 + 25);
LABEL_95:
          IoReleaseRemoveLockEx(v35, v3, 0x20u);
          memset(&v66, 0, sizeof(v66));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 256), &v66);
          v48 = (_QWORD *)(v4 + 264);
          v49 = *(_QWORD **)(v4 + 264);
          if ( v49 == (_QWORD *)(v4 + 264) )
          {
LABEL_98:
            if ( *(_BYTE *)(v4 + 1376) == 1 )
            {
              v15 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 280));
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v48) = 3;
              WPP_RECORDER_SF_(
                WPP_MAIN_CB.Dpc.DeferredRoutine,
                (_DWORD)v48,
                8,
                56,
                (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
              KeReleaseInStackQueuedSpinLock(&v66);
              return v18;
            }
          }
          else
          {
            while ( (_IRP *)v49[3] != v3 )
            {
              v49 = (_QWORD *)*v49;
              if ( v49 == v48 )
                goto LABEL_98;
            }
            v50 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 280), 0xFFFFFFFF);
            v51 = (_QWORD *)*v49;
            v15 = v50 - 1;
            if ( *(_QWORD **)(*v49 + 8LL) != v49 )
              goto LABEL_133;
            v52 = (_QWORD *)v49[1];
            if ( (_QWORD *)*v52 != v49 )
              goto LABEL_133;
            *v52 = v51;
            v51[1] = v52;
            ExFreePoolWithTag(v49 - 1, 0x43627355u);
          }
          KeReleaseInStackQueuedSpinLock(&v66);
          if ( !v15 )
            goto LABEL_41;
          return v18;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v27) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v4 + 1368),
            (_DWORD)v27,
            1,
            28,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        v36 = BuildFunctionConfigurationDescriptor(
                a1,
                *(_QWORD *)&v28[1].DesiredAccess,
                HIDWORD(v28[1].AccessState),
                (char *)&v28[1].AccessState + 4);
        v18 = v36;
        if ( v36 != 0x80000000 )
        {
          if ( v36 == -1073741811 )
          {
            HIDWORD(v28->SecurityQos) = -2147482880;
          }
          else if ( v36 )
          {
            v37 = 0x40000000;
            if ( v18 != 259 )
              v37 = 0x80000000;
            HIDWORD(v28->SecurityQos) = v37;
          }
          else
          {
            HIDWORD(v28->SecurityQos) = 0;
          }
        }
        v3->IoStatus.Status = v18;
        IofCompleteRequest(v3, 0);
        memset(&v69, 0, sizeof(v69));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v69);
        v38 = *(_QWORD **)(v4 + 232);
        if ( v38 != (_QWORD *)(v4 + 232) )
        {
          while ( 1 )
          {
            v39 = (_QWORD *)*v38;
            if ( (_IRP *)v38[3] == v3 )
              break;
            v38 = (_QWORD *)*v38;
            if ( v39 == (_QWORD *)(v4 + 232) )
            {
              v40 = &v69;
              goto LABEL_94;
            }
          }
          if ( (_QWORD *)v39[1] != v38 )
            goto LABEL_133;
          v41 = (_QWORD *)v38[1];
          if ( (_QWORD *)*v41 != v38 )
            goto LABEL_133;
          *v41 = v39;
          v39[1] = v41;
          ExFreePoolWithTag(v38 - 1, 0x43627355u);
        }
        v40 = &v69;
      }
LABEL_94:
      KeReleaseInStackQueuedSpinLock(v40);
      v35 = (struct _IO_REMOVE_LOCK *)(v4 + 200);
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
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
        v8);
    }
    v17 = *(_DEVICE_OBJECT **)(v4 + 40);
    ++v3->CurrentLocation;
    ++v3->Tail.Overlay.CurrentStackLocation;
    v18 = IofCallDriver(v17, v3);
    memset(&v67, 0, sizeof(v67));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v67);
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
    KeReleaseInStackQueuedSpinLock(&v67);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), v3, 0x20u);
    memset(&v65, 0, sizeof(v65));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 256), &v65);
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
          (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
        KeReleaseInStackQueuedSpinLock(&v65);
        return v18;
      }
LABEL_40:
      KeReleaseInStackQueuedSpinLock(&v65);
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
      (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
      *(_QWORD *)(a1 + 224),
      (char)SecurityContext);
  }
  v53 = v8 == 1;
  if ( v8 == 1 )
    v54 = BYTE2(SecurityContext[1].AccessState);
  else
    v54 = BYTE2(SecurityContext[2].SecurityQos);
  v55 = *(_DWORD *)(a1 + 12);
  v56 = 32LL;
  if ( !v53 )
    v56 = 48LL;
  v57 = (__int64)SecurityContext + v56;
  v58 = *(__int64 ***)(*(_QWORD *)(a1 + 240) + 8LL);
  v59 = 0;
  if ( v55 )
  {
    while ( 1 )
    {
      v60 = *v58;
      v61 = (*v58)[1];
      if ( *(_BYTE *)(v61 + 2) == v54 )
        break;
      ++v59;
      ++v58;
      if ( v59 >= v55 )
        return UsbcForwardIrpWithCompletion(
                 v4,
                 *(_QWORD *)(v4 + 40),
                 v3,
                 &CompletionPdoSelectInterface,
                 *(_QWORD *)(a1 + 224),
                 a1);
    }
    v62 = 0;
    if ( *(_DWORD *)(v61 + 16) )
    {
      do
      {
        v63 = *v60;
        v71 = 0;
        if ( (int)GetEndpointPriority(a1, v63, v62, &v71) >= 0 )
        {
          switch ( v71 )
          {
            case 1:
              *(_DWORD *)(v57 + 24LL * v62 + 44) |= 0x10u;
              break;
            case 2:
              *(_DWORD *)(v57 + 24LL * v62 + 44) |= 0x20u;
              break;
            case 3:
              *(_DWORD *)(v57 + 24LL * v62 + 44) |= 0x30u;
              break;
          }
        }
        ++v62;
      }
      while ( v62 < *(_DWORD *)(v60[1] + 16) );
      v4 = v72;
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

/*
 * XREFs of DispatchPdoUrb @ 0x1C0001B20
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004690 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0009700 (WPP_RECORDER_SF_qd.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C000B6F0 (BuildFunctionConfigurationDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000BCA0 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000BDB0 (DispatchPdoUrbSelectConfiguration.c)
 *     Feature_3062264120__private_IsEnabledDeviceUsage @ 0x1C000E564 (Feature_3062264120__private_IsEnabledDeviceUsage.c)
 *     GetEndpointPriority @ 0x1C000F4A8 (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_D @ 0x1C0011C3C (WPP_RECORDER_SF_D_ea_1C0011C3C.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0013BC0 (WPP_RECORDER_SF_qD_ea_1C0013BC0.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *v3; // rdi
  __int64 v4; // r15
  _IO_SECURITY_CONTEXT *SecurityContext; // r13
  bool v8; // zf
  int v9; // r12d
  __int64 Pool2; // rax
  int v11; // edx
  int v12; // edx
  unsigned int v13; // ebx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  signed __int32 v16; // ebx
  int v17; // edx
  _DEVICE_OBJECT *v18; // rcx
  unsigned __int32 v19; // esi
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  signed __int32 v25; // ebx
  _QWORD *v26; // r9
  _QWORD *v27; // r8
  _IO_SECURITY_CONTEXT *v28; // r13
  int v29; // edx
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
  unsigned int v43; // r12d
  __int16 v44; // ax
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  _QWORD *v48; // rdx
  _QWORD *v49; // rax
  signed __int32 v50; // ebx
  _QWORD *v51; // r8
  _QWORD *v52; // rdx
  char v53; // r8
  unsigned int v54; // r9d
  __int64 v55; // rbx
  unsigned __int16 *v56; // rbx
  __int64 **v57; // rcx
  unsigned int v58; // eax
  __int64 v59; // rdx
  unsigned int v60; // eax
  unsigned int v61; // r8d
  unsigned int v62; // r9d
  unsigned int v63; // ecx
  unsigned int SecurityQos_low; // edx
  unsigned int v65; // r13d
  unsigned int v66; // r14d
  __int64 *v67; // r15
  _DWORD *v68; // rbx
  __int64 v69; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+D0h] [rbp-30h] BYREF
  int v77; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v78; // [rsp+148h] [rbp+48h]
  __int64 *v79; // [rsp+150h] [rbp+50h]
  __int64 v80; // [rsp+158h] [rbp+58h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 232);
  v80 = v4;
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
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    UsbcCompleteIrp(v4, 3221225485LL, v3);
    return 3221225485LL;
  }
  v8 = *(_BYTE *)(a1 + 404) == 1;
  v9 = WORD1(SecurityContext->SecurityQos);
  LOWORD(v77) = WORD1(SecurityContext->SecurityQos);
  if ( v8 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v9 - 53) > 1u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        31,
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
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
    v13 = -1073741436;
LABEL_149:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 392),
        v12,
        8,
        32,
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_DWORD *)(v4 + 12));
    }
    UsbcCompleteIrp(v4, v13, v3);
    return v13;
  }
  Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1801678668;
    *(_DWORD *)(Pool2 + 24) = 1347768898;
    *(_QWORD *)(Pool2 + 32) = v3;
    v14 = (_QWORD *)(Pool2 + 8);
    v15 = *(_QWORD **)(v4 + 272);
    if ( *v15 != v4 + 264 )
      goto LABEL_147;
    *v14 = v4 + 264;
    v14[1] = v15;
    *v15 = v14;
    *(_QWORD *)(v4 + 272) = v14;
  }
  else if ( !*(_BYTE *)(v4 + 1384) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Dpc.DeferredRoutine,
        v11,
        8,
        58,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = -1073741670;
    goto LABEL_149;
  }
  v16 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 280)) == 1 )
    KeResetEvent((PRKEVENT)(v4 + 288));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  switch ( v9 )
  {
    case 0:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v17,
          1,
          33,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
      }
      return (unsigned int)DispatchPdoUrbSelectConfiguration(a1, v3);
    case 1:
      goto LABEL_107;
    case 11:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v17) = 5;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v17,
          1,
          34,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
      }
      v4 = *(_QWORD *)(a1 + 232);
      v28 = v3->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
      v29 = BYTE3(v28[5].AccessState);
      if ( v29 == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v29) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v4 + 1376),
            v29,
            1,
            27,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        if ( HIDWORD(v28[1].AccessState) < 0x12 )
        {
          v19 = -1073741306;
          v43 = 0x80000000;
        }
        else
        {
          v42 = *(_QWORD *)&v28[1].DesiredAccess;
          v43 = 0;
          *(_OWORD *)v42 = *(_OWORD *)(a1 + 256);
          v44 = *(_WORD *)(a1 + 272);
          v19 = 0;
          *(_WORD *)(v42 + 16) = v44;
        }
        HIDWORD(v28[1].AccessState) = 18;
        HIDWORD(v28->SecurityQos) = v43;
        v3->IoStatus.Status = v19;
        IofCompleteRequest(v3, 0);
        memset(&v76, 0, sizeof(v76));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v76);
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
            goto LABEL_147;
          v47 = (_QWORD *)v45[1];
          if ( (_QWORD *)*v47 != v45 )
            goto LABEL_147;
          *v47 = v46;
          v46[1] = v47;
          ExFreePoolWithTag(v45 - 1, 0x43627355u);
        }
LABEL_93:
        v40 = &v76;
      }
      else
      {
        if ( BYTE3(v28[5].AccessState) != 2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v29) = 5;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(v4 + 1376),
              v29,
              1,
              29,
              (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
              *(_QWORD *)(a1 + 224),
              BYTE3(v28[5].AccessState));
          }
          v30 = *(_QWORD **)(a1 + 232);
          v31 = (_DEVICE_OBJECT *)v30[5];
          ++v3->CurrentLocation;
          ++v3->Tail.Overlay.CurrentStackLocation;
          v19 = IofCallDriver(v31, v3);
          memset(&v74, 0, sizeof(v74));
          KeAcquireInStackQueuedSpinLock(v30 + 31, &v74);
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
              goto LABEL_147;
            v34 = (_QWORD *)v32[1];
            if ( (_QWORD *)*v34 != v32 )
              goto LABEL_147;
            *v34 = v33;
            v33[1] = v34;
            ExFreePoolWithTag(v32 - 1, 0x43627355u);
          }
LABEL_62:
          KeReleaseInStackQueuedSpinLock(&v74);
          v35 = (struct _IO_REMOVE_LOCK *)(v30 + 25);
LABEL_95:
          IoReleaseRemoveLockEx(v35, v3, 0x20u);
          memset(&v72, 0, sizeof(v72));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 256), &v72);
          v48 = (_QWORD *)(v4 + 264);
          v49 = *(_QWORD **)(v4 + 264);
          if ( v49 == (_QWORD *)(v4 + 264) )
          {
LABEL_98:
            if ( *(_BYTE *)(v4 + 1384) == 1 )
            {
              v16 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 280));
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v48) = 3;
              WPP_RECORDER_SF_(
                WPP_MAIN_CB.Dpc.DeferredRoutine,
                (_DWORD)v48,
                8,
                59,
                (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
              KeReleaseInStackQueuedSpinLock(&v72);
              return v19;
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
            v16 = v50 - 1;
            if ( *(_QWORD **)(*v49 + 8LL) != v49 )
              goto LABEL_147;
            v52 = (_QWORD *)v49[1];
            if ( (_QWORD *)*v52 != v49 )
              goto LABEL_147;
            *v52 = v51;
            v51[1] = v52;
            ExFreePoolWithTag(v49 - 1, 0x43627355u);
          }
          KeReleaseInStackQueuedSpinLock(&v72);
          if ( !v16 )
            goto LABEL_41;
          return v19;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v29) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v4 + 1376),
            v29,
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
        v19 = v36;
        if ( v36 != 0x80000000 )
        {
          if ( v36 == -1073741811 )
          {
            HIDWORD(v28->SecurityQos) = -2147482880;
          }
          else if ( v36 )
          {
            v37 = 0x40000000;
            if ( v19 != 259 )
              v37 = 0x80000000;
            HIDWORD(v28->SecurityQos) = v37;
          }
          else
          {
            HIDWORD(v28->SecurityQos) = 0;
          }
        }
        v3->IoStatus.Status = v19;
        IofCompleteRequest(v3, 0);
        memset(&v75, 0, sizeof(v75));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v75);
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
              v40 = &v75;
              goto LABEL_94;
            }
          }
          if ( (_QWORD *)v39[1] != v38 )
            goto LABEL_147;
          v41 = (_QWORD *)v38[1];
          if ( (_QWORD *)*v41 != v38 )
            goto LABEL_147;
          *v41 = v39;
          v39[1] = v41;
          ExFreePoolWithTag(v38 - 1, 0x43627355u);
        }
        v40 = &v75;
      }
LABEL_94:
      KeReleaseInStackQueuedSpinLock(v40);
      v35 = (struct _IO_REMOVE_LOCK *)(v4 + 200);
      goto LABEL_95;
  }
  if ( v9 != 59 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v17) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 392),
        v17,
        4,
        36,
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
        v9);
    }
    v18 = *(_DEVICE_OBJECT **)(v4 + 40);
    ++v3->CurrentLocation;
    ++v3->Tail.Overlay.CurrentStackLocation;
    v19 = IofCallDriver(v18, v3);
    memset(&v73, 0, sizeof(v73));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 248), &v73);
    v20 = *(_QWORD **)(v4 + 232);
    if ( v20 != (_QWORD *)(v4 + 232) )
    {
      while ( 1 )
      {
        v21 = (_QWORD *)*v20;
        if ( (_IRP *)v20[3] == v3 )
          break;
        v20 = (_QWORD *)*v20;
        if ( v21 == (_QWORD *)(v4 + 232) )
          goto LABEL_35;
      }
      if ( (_QWORD *)v21[1] != v20 )
        goto LABEL_147;
      v22 = (_QWORD *)v20[1];
      if ( (_QWORD *)*v22 != v20 )
        goto LABEL_147;
      *v22 = v21;
      v21[1] = v22;
      ExFreePoolWithTag(v20 - 1, 0x43627355u);
    }
LABEL_35:
    KeReleaseInStackQueuedSpinLock(&v73);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), v3, 0x20u);
    memset(&v71, 0, sizeof(v71));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 256), &v71);
    v23 = (_QWORD *)(v4 + 264);
    v24 = *(_QWORD **)(v4 + 264);
    if ( v24 == (_QWORD *)(v4 + 264) )
    {
LABEL_38:
      if ( *(_BYTE *)(v4 + 1384) == 1 )
      {
        v16 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 280));
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v23) = 3;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Dpc.DeferredRoutine,
          (_DWORD)v23,
          8,
          59,
          (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        KeReleaseInStackQueuedSpinLock(&v71);
        return v19;
      }
LABEL_40:
      KeReleaseInStackQueuedSpinLock(&v71);
      if ( !v16 )
      {
LABEL_41:
        KeSetEvent((PRKEVENT)(v4 + 288), 0, 0);
        return v19;
      }
      return v19;
    }
    while ( (_IRP *)v24[3] != v3 )
    {
      v24 = (_QWORD *)*v24;
      if ( v24 == v23 )
        goto LABEL_38;
    }
    v25 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 280), 0xFFFFFFFF);
    v26 = (_QWORD *)*v24;
    v16 = v25 - 1;
    if ( *(_QWORD **)(*v24 + 8LL) == v24 )
    {
      v27 = (_QWORD *)v24[1];
      if ( (_QWORD *)*v27 == v24 )
      {
        *v27 = v26;
        v26[1] = v27;
        ExFreePoolWithTag(v24 - 1, 0x43627355u);
        goto LABEL_40;
      }
    }
LABEL_147:
    __fastfail(3u);
  }
LABEL_107:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v17) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 392),
      v17,
      1,
      35,
      (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
      *(_QWORD *)(a1 + 224),
      (char)SecurityContext);
  }
  if ( v9 == 1 )
    v53 = BYTE2(SecurityContext[1].AccessState);
  else
    v53 = BYTE2(SecurityContext[2].SecurityQos);
  v54 = *(_DWORD *)(a1 + 12);
  v55 = 32LL;
  if ( v9 != 1 )
    v55 = 48LL;
  v56 = (unsigned __int16 *)((char *)SecurityContext + v55);
  v57 = *(__int64 ***)(*(_QWORD *)(a1 + 240) + 8LL);
  v58 = 0;
  if ( v54 )
  {
    while ( 1 )
    {
      v79 = *v57;
      v59 = v79[1];
      if ( *(_BYTE *)(v59 + 2) == v53 )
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
    v78 = *(_DWORD *)(v59 + 16);
    if ( (unsigned int)Feature_3062264120__private_IsEnabledDeviceUsage() )
    {
      v60 = *v56;
      v61 = 0;
      v62 = 0;
      if ( v60 >= 0x18 )
        v61 = (v60 - 24) / 0x18;
      v63 = 56;
      if ( (_WORD)v77 != 1 )
        v63 = 72;
      SecurityQos_low = LOWORD(SecurityContext->SecurityQos);
      if ( SecurityQos_low >= v63 )
        v62 = (SecurityQos_low - v63) / 0x18;
      if ( v78 <= v61 )
        v61 = v78;
      v65 = v61;
      if ( v61 > v62 )
        v65 = v62;
    }
    else
    {
      v65 = v78;
    }
    v66 = 0;
    if ( v65 )
    {
      v67 = v79;
      v68 = v56 + 22;
      do
      {
        v69 = *v67;
        v77 = 0;
        if ( (int)GetEndpointPriority(a1, v69, v66, &v77) >= 0 )
        {
          switch ( v77 )
          {
            case 1:
              *v68 |= 0x10u;
              break;
            case 2:
              *v68 |= 0x20u;
              break;
            case 3:
              *v68 |= 0x30u;
              break;
          }
        }
        ++v66;
        v68 += 6;
      }
      while ( v66 < v65 );
      v4 = v80;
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

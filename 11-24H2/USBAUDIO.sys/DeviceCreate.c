/*
 * XREFs of DeviceCreate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     InitializeSidebandContext
 *     McGenEventRegister_EtwRegister
 *     WmiRegisterProvider
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall DeviceCreate(__int64 a1, __int64 a2)
{
  NTSTATUS v3; // edi
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v6; // rbx
  const wchar_t *v7; // rax
  __int64 v8; // r8
  KIRQL v9; // al
  __int64 v10; // rcx
  char v11; // dl
  PIO_CSQ_ACQUIRE_LOCK CsqAcquireLock; // [rsp+20h] [rbp-60h]
  _COUNTED_REASON_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF

  memset(&Context, 0, sizeof(Context));
  v3 = STATUS_INSUFFICIENT_RESOURCES;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      a2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)CsqAcquireLock,
      1u,
      0xEu,
      (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
  }
  McGenEventRegister_EtwRegister((__int64)v4, a2, &EXBUSAUD_PROVIDER_Context, &EXBUSAUD_PROVIDER_Context);
  EtwSetInformation(
    EXBUSAUD_PROVIDER_Context,
    EventProviderSetTraits,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x440uLL, 'AbxE');
  v6 = Pool2;
  if ( Pool2 )
  {
    v3 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Pool2, ExFreePool);
    if ( v3 < 0 )
    {
      ExFreePool(v6);
    }
    else
    {
      *(_QWORD *)(a1 + 16) = v6;
      InitializeSidebandContext((__int64)(v6 + 90));
      WmiRegisterProvider(a1);
      KeInitializeSpinLock(v6 + 12);
      v6[14] = v6 + 13;
      v6[13] = v6 + 13;
      KeInitializeMutex((PRKMUTEX)(v6 + 127), 0);
      v6[2] = a1;
      *((_BYTE *)v6 + 64) = 1;
      Context.ResourceReasonId = 900;
      Context.Flags = 2;
      v7 = L"mmres.dll";
      Context.StringCount = 0;
      Context.ReasonStrings = 0LL;
      v8 = 0x7FFFLL;
      Context.ResourceFileName = 0LL;
      do
      {
        if ( !*v7 )
        {
          break;
        }
        ++v7;
        --v8;
      }
      while ( v8 );
      if ( v8 )
      {
        Context.ResourceFileName.Buffer = L"mmres.dll";
        Context.ResourceFileName.Length = 2 * (0x7FFF - v8);
        Context.ResourceFileName.MaximumLength = Context.ResourceFileName.Length + 2;
        PoCreatePowerRequest((PVOID *)v6 + 65, *(PDEVICE_OBJECT *)(a1 + 24), &Context);
      }
      KeInitializeEvent((PRKEVENT)(v6 + 70), NotificationEvent, 1u);
      KeInitializeSpinLock(v6 + 81);
      KeInitializeSemaphore((PRKSEMAPHORE)v6 + 21, 0, 0x7FFFFFFF);
      v6[83] = v6 + 82;
      v6[82] = v6 + 82;
      v3 = IoCsqInitialize(
             (PIO_CSQ)(v6 + 73),
             (PIO_CSQ_INSERT_IRP)CsInsertIrp,
             (PIO_CSQ_REMOVE_IRP)CSidebandDevice::staticCsqRemoveIrp,
             (PIO_CSQ_PEEK_NEXT_IRP)CsPeekNextIrp,
             (PIO_CSQ_ACQUIRE_LOCK)CsAcquireLock,
             (PIO_CSQ_RELEASE_LOCK)CsReleaseLock,
             (PIO_CSQ_COMPLETE_CANCELED_IRP)CsCompleteCanceledIrp);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64))pExtBusDeviceDispatchTable)(a1);
        if ( v3 >= 0 )
        {
          v9 = KeAcquireSpinLockRaiseToDpc(&unk_1400286F8);
          v10 = qword_1400286E8;
          ++GlobalContext;
          if ( *(_QWORD **)(qword_1400286E8 + 8LL) != &qword_1400286E8 )
          {
            __fastfail(3u);
          }
          *v6 = qword_1400286E8;
          v6[1] = &qword_1400286E8;
          *(_QWORD *)(v10 + 8) = v6;
          qword_1400286E8 = v6;
          KeReleaseSpinLock(&unk_1400286F8, v9);
          return (unsigned int)v3;
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v11 = 0;
  }
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)CsqAcquireLock,
      1u,
      0xFu,
      (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
  }
  return (unsigned int)v3;
}

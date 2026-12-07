/*
 * XREFs of SidebandCapableDeferredFilterFactoryCreate
 * Callers:
 *     <none>
 * Callees:
 *     DeInitSideband
 *     IsDeviceInSidebandMode
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall SidebandCapableDeferredFilterFactoryCreate(
        PVOID IoObject,
        struct _KSDEVICE *Context,
        PIO_WORKITEM IoWorkItem)
{
  char *v3; // rsi
  int v6; // ebp
  int v7; // r14d
  char v8; // di
  char v9; // dl
  GUID *v10; // rbx
  GUID v11; // xmm0
  _KEVENT *v12; // rcx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // r8
  USHORT v15; // ax
  __int64 CreateItemFlags; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+78h] [rbp+10h] BYREF
  PKSFILTERFACTORY FilterFactory; // [rsp+88h] [rbp+20h] BYREF

  v3 = (char *)Context->Context;
  FilterFactory = 0LL;
  v17 = 0;
  v6 = -1073741437;
  v7 = 0;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      CreateItemFlags,
      9u,
      0x1Cu,
      (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
  }
  KeSetEvent((PRKEVENT)v3 + 40, 0, 0);
  IoFreeWorkItem(IoWorkItem);
  if ( !*((_DWORD *)v3 + 44) )
  {
    goto LABEL_19;
  }
  v10 = (GUID *)*((_QWORD *)v3 + 23);
  v6 = IsDeviceInSidebandMode((__int64)Context, &v17);
  if ( v6 < 0 )
  {
    goto LABEL_19;
  }
  if ( v17 )
  {
    v11 = USBSIDEBANDAUDIO_KSCATEGORY_AUDIO;
    v7 = 1;
  }
  else
  {
    v11 = KSCATEGORY_AUDIO;
  }
  *v10 = v11;
  if ( (unsigned int)(*((_DWORD *)v3 + 215) - 1) <= 1 )
  {
    KsAcquireDevice(Context);
    v6 = KsCreateFilterFactory(
           Context->FunctionalDeviceObject,
           (const KSFILTER_DESCRIPTOR *)(v3 + 128),
           (PWSTR)L"GLOBAL",
           0LL,
           8u,
           0LL,
           0LL,
           &FilterFactory);
    if ( v6 >= 0 )
    {
      v6 = KsFilterFactorySetDeviceClassesState(FilterFactory, 1u);
      *((_QWORD *)v3 + 15) = FilterFactory;
    }
    KsReleaseDevice(Context);
  }
  if ( !v7 )
  {
LABEL_19:
    KeWaitForSingleObject(v3 + 752, Executive, 0, 0, 0LL);
    DeInitSideband((__int64)Context);
    KeReleaseMutex((PRKMUTEX)(v3 + 752), 0);
  }
  v12 = (_KEVENT *)*((_QWORD *)v3 + 124);
  if ( v12 )
  {
    KeSetEvent(v12, 0, 0);
  }
  if ( v7 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = 29;
LABEL_37:
      WPP_RECORDER_AND_TRACE_SF_(
        v13->Logger,
        v8,
        v14,
        v13->AutoLogContext,
        CreateItemFlags,
        9u,
        v15,
        (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = 30;
      goto LABEL_37;
    }
  }
  if ( v6 < 0 )
  {
    KeWaitForSingleObject(v3 + 752, Executive, 0, 0, 0LL);
    *((_DWORD *)v3 + 246) |= 4u;
    KeReleaseMutex((PRKMUTEX)(v3 + 752), 0);
    IoInvalidateDeviceState(Context->PhysicalDeviceObject);
  }
}

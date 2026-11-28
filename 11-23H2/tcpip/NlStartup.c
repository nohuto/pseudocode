/*
 * XREFs of NlStartup @ 0x1C027D9EC
 * Callers:
 *     DriverEntry @ 0x1C027DC5C (DriverEntry.c)
 * Callees:
 *     WfpAleInitializeIo @ 0x1C00C32AC (WfpAleInitializeIo.c)
 *     IppStartBatching @ 0x1C00C7238 (IppStartBatching.c)
 *     IppStartInspectionModule @ 0x1C00C787C (IppStartInspectionModule.c)
 *     TcpTemplatesInit @ 0x1C00C7C34 (TcpTemplatesInit.c)
 *     IppInitializeTimerManager @ 0x1C00C87D4 (IppInitializeTimerManager.c)
 *     BLInitializeEx @ 0x1C00C8FD0 (BLInitializeEx.c)
 *     IppInitSharedHashContext @ 0x1C00C9078 (IppInitSharedHashContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x1C017D5A4 (WPP_SF_s_ea_1C017D5A4.c)
 *     IppRegQueryDwordValue @ 0x1C0248A98 (IppRegQueryDwordValue.c)
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 *     KfdDriverEntry @ 0x1C027D4A4 (KfdDriverEntry.c)
 *     IpSecEntry @ 0x1C027D604 (IpSecEntry.c)
 *     IdpMainInit @ 0x1C027D794 (IdpMainInit.c)
 *     EQoSInitializeDeviceIO @ 0x1C027DFA8 (EQoSInitializeDeviceIO.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 a3)
{
  PDEVICE_OBJECT v4; // rbx
  __int64 v5; // rdx
  int started; // ebx
  int v7; // r14d
  signed __int32 v8; // ebx
  char **v9; // rbx
  __int64 v10; // r15
  int v11; // eax
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  PDEVICE_OBJECT v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+68h] [rbp+10h] BYREF
  int v20; // [rsp+6Ch] [rbp+14h]
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = a3;
  v20 = HIDWORD(a2);
  PerformanceFrequency.QuadPart = 0LL;
  v19 = 0;
  v4 = TcpipDeviceObject;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_1C021DA90);
  IppSegLibContext = 1;
  qword_1C021E9C8 = (__int64)&IppBatchingLibContext;
  IppDeviceObject = v4;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  started = IpSecEntry(DriverObject, v5, &qword_1C021ED88);
  if ( started < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v14 = 17;
    goto LABEL_27;
  }
  started = KfdDriverEntry(DriverObject, &qword_1C021ED90, &qword_1C021ED98);
  if ( started < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v14 = 18;
    goto LABEL_27;
  }
  started = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_1C021EDA8);
  if ( started < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v14 = 19;
    goto LABEL_27;
  }
  started = IdpMainInit(DriverObject, &qword_1C021EDC0, &qword_1C021EDC8);
  if ( started < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v14 = 20;
LABEL_27:
    WPP_SF_d(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids, started);
    return (unsigned int)started;
  }
  v7 = EQoSInitializeDeviceIO(DriverObject, &qword_1C021EDB0, &unk_1C021EDB8);
  if ( v7 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_74;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_70;
    v16 = 21;
LABEL_45:
    WPP_SF_d(*((_QWORD *)v15 + 3), v16, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids, v7);
    goto LABEL_70;
  }
  v7 = TcpTemplatesInit();
  if ( v7 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_74;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_70;
    v16 = 22;
    goto LABEL_45;
  }
  LODWORD(v21) = 0;
  do
  {
    v8 = IppRandomValue;
    SystemPrng(&v21, 4LL);
  }
  while ( v8 != _InterlockedCompareExchange(&IppRandomValue, v21, v8) );
  if ( !IppInitSharedHashContext() )
    goto LABEL_70;
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v19) >= 0 )
    IppWolDebugEnabled = v19 != 0;
  v7 = IppInitializeTimerManager();
  if ( v7 >= 0 )
  {
    IpModuleStatus = 0;
    v9 = &off_1C01DC6A8;
    v10 = 0LL;
    do
    {
      v7 = ((__int64 (__fastcall *)(_QWORD))v9[1])(0LL);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v17 = v7;
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
            (&off_1C01DC6A8)[6 * v10],
            v17);
        }
        goto LABEL_70;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
          *v9);
      }
      v10 = (unsigned int)(v10 + 1);
      v9 += 6;
    }
    while ( (unsigned int)v10 < 7 );
    started = IppStartInspectionModule();
    if ( started >= 0 )
    {
      v11 = IppStartBatching(0);
      if ( v11 >= 0 )
        goto LABEL_20;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
            v11);
LABEL_20:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids);
        }
      }
      return 0LL;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v14 = 24;
      goto LABEL_27;
    }
    return (unsigned int)started;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v16 = 23;
      goto LABEL_45;
    }
LABEL_70:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
        v7);
    }
  }
LABEL_74:
  NlCleanup();
  return (unsigned int)v7;
}

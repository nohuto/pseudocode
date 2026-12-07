/*
 * XREFs of ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJPEAV1@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_Usb4TargetDeviceChangeNotification@MonitorUsb4State@DxgMonitor@@CAJPEAX0@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRef@DxgMonitor@@QEAAJPEAUUSB4_POFXREF_CONTEXT@@@Z
 *     ?OnInitialized@Usb4HostRouterPoFxRef@DxgMonitor@@QEAA?AW4SetupFailureStage@2@PEAU_DEVICE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _lambda_4a8c41d70866edd0ab64dab86cb2cd19_::operator()
 *     DXGKCALLONEXIT__lambda_fc7202455dba02ed8d6fa3d1dee33716___
 */

__int64 __fastcall DxgMonitor::MonitorUsb4State::SetupPowerConnectionWithUsb4Stack(
        _QWORD *Context,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  unsigned __int16 v4; // di
  SIZE_T v5; // rax
  wchar_t *v6; // rax
  __int64 v7; // rcx
  wchar_t *v8; // rbx
  int v9; // edi
  _QWORD *v10; // rax
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // r8
  int v14; // edi
  _QWORD *v15; // rax
  const WCHAR *v16; // rdx
  int appended; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING Destination; // [rsp+50h] [rbp-B0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[8]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v23; // [rsp+70h] [rbp-90h] BYREF
  int *v24; // [rsp+80h] [rbp-80h]
  _QWORD *v25; // [rsp+88h] [rbp-78h]
  __int64 v26[4]; // [rsp+90h] [rbp-70h] BYREF
  char v27; // [rsp+B0h] [rbp-50h]
  WCHAR Source[32]; // [rsp+C0h] [rbp-40h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // [rsp+148h] [rbp+48h] BYREF

  v29 = a2;
  if ( !*((_BYTE *)Context + 8) )
  {
    return 0LL;
  }
  v18 = 0;
  *(_QWORD *)&v23 = &v29;
  FileObject = 0LL;
  *((_QWORD *)&v23 + 1) = &appended;
  appended = 0;
  v24 = &v18;
  v25 = Context;
  DXGKCALLONEXIT__lambda_fc7202455dba02ed8d6fa3d1dee33716_((__int64)v26, &v23);
  v4 = *((_WORD *)Context + 20) + 64;
  v5 = 2 * ((unsigned __int64)v4 >> 1);
  if ( !is_mul_ok((unsigned __int64)v4 >> 1, 2uLL) )
  {
    v5 = -1LL;
  }
  v6 = (wchar_t *)operator new[](v5, 0x4D677844u, POOL_FLAG_PAGED);
  v7 = *Context;
  v8 = v6;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = v6;
  Destination.MaximumLength = v4;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*Context + 8LL))(*Context, v22);
  appended = RtlStringCchPrintfW(Source, 0x20uLL, (size_t *)L"GFX-%016llx:%08x", *v10, v9);
  v11 = appended;
  if ( appended < 0 )
  {
    v12 = 4;
LABEL_11:
    v18 = v12;
    goto LABEL_29;
  }
  appended = RtlAppendUnicodeToString(&Destination, (PCWSTR)Context[6]);
  v11 = appended;
  if ( appended < 0 )
  {
    v12 = 5;
    goto LABEL_11;
  }
  appended = RtlAppendUnicodeToString(&Destination, Source);
  v11 = appended;
  if ( appended < 0 )
  {
    v12 = 6;
    goto LABEL_11;
  }
  DeviceObject = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
    (struct FlipManagerObject **)&FileObject,
    0LL);
  appended = IoGetDeviceObjectPointer(&Destination, 0x80000000, &FileObject, &DeviceObject);
  v11 = appended;
  if ( appended >= 0 )
  {
    v18 = DxgMonitor::Usb4HostRouterPoFxRef::OnInitialized((__int64)(Context + 8), DeviceObject);
    if ( v18 == 1 )
    {
      appended = DxgMonitor::Usb4HostRouterPoFxRef::AddUsb4HRPowerRef(
                   (DxgMonitor::Usb4HostRouterPoFxRef *)(Context + 8),
                   0LL,
                   v13);
      v11 = appended;
      if ( appended >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
          (struct FlipManagerObject **)&FileObject,
          0LL);
        v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Context + 16LL))(*Context);
        v15 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*Context + 8LL))(*Context, v22);
        appended = RtlStringCchPrintfW(
                     Source,
                     0x20uLL,
                     (size_t *)L"GFX%02x-%016llx:%08x",
                     *((unsigned int *)Context + 3),
                     *v15,
                     v14);
        v11 = appended;
        if ( appended >= 0 )
        {
          v16 = (const WCHAR *)Context[6];
          Destination.Length = 0;
          appended = RtlAppendUnicodeToString(&Destination, v16);
          v11 = appended;
          if ( appended >= 0 )
          {
            appended = RtlAppendUnicodeToString(&Destination, Source);
            v11 = appended;
            if ( appended >= 0 )
            {
              wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
                (struct FlipManagerObject **)Context + 4,
                0LL);
              appended = IoGetDeviceObjectPointer(&Destination, 0x80000000, (PFILE_OBJECT *)Context + 4, &DeviceObject);
              v11 = appended;
              if ( appended >= 0 )
              {
                if ( Context[12]
                  || (wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
                        (void **)Context + 12,
                        0LL),
                      appended = IoRegisterPlugPlayNotification(
                                   EventCategoryTargetDeviceChange,
                                   0,
                                   (PVOID)Context[4],
                                   g_pDriverObject,
                                   DxgMonitor::MonitorUsb4State::_Usb4TargetDeviceChangeNotification,
                                   Context,
                                   (PVOID *)Context + 12),
                      v11 = appended,
                      appended >= 0) )
                {
                  v18 = 1;
                  if ( v8 )
                  {
                    operator delete(v8);
                  }
                  if ( v27 )
                  {
                    lambda_4a8c41d70866edd0ab64dab86cb2cd19_::operator()(v26);
                  }
                  v11 = 0;
                  goto LABEL_38;
                }
                v18 = 14;
              }
              else
              {
                v18 = 13;
              }
            }
            else
            {
              v18 = 12;
            }
          }
          else
          {
            v18 = 11;
          }
        }
        else
        {
          v18 = 10;
        }
      }
      else
      {
        v18 = 9;
      }
    }
    else
    {
      v11 = -1073741823;
      appended = -1073741823;
    }
  }
  else
  {
    v18 = 7;
  }
LABEL_29:
  if ( v8 )
  {
    operator delete(v8);
  }
  if ( v27 )
  {
    lambda_4a8c41d70866edd0ab64dab86cb2cd19_::operator()(v26);
  }
LABEL_38:
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((struct FlipManagerObject **)&FileObject);
  return v11;
}

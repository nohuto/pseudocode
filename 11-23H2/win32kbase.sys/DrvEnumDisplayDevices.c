/*
 * XREFs of DrvEnumDisplayDevices
 * Callers:
 *     NtUserEnumDisplayDevices
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DrvGetDeviceFromName
 *     DrvpGetDeviceInterfaceName
 *     memmove
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall DrvEnumDisplayDevices(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        int a6)
{
  unsigned int v6; // esi
  __int64 DeviceFromName; // r13
  int v9; // r15d
  unsigned int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rcx
  SIZE_T v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rcx
  int v16; // r8d
  _DEVICE_OBJECT *v17; // rax
  unsigned int *v18; // rax
  unsigned int v19; // ecx
  NSInstrumentation::CLeakTrackingAllocator *v20; // rsi
  unsigned __int64 v21; // rdi
  int v22; // eax
  __int64 Pool2; // rdi
  _OWORD *v24; // r9
  wchar_t *v25; // rcx
  const wchar_t *v26; // r8
  int PruneFlag; // eax
  __int64 v28; // r8
  NSInstrumentation::CLeakTrackingAllocator *v29; // r15
  SIZE_T v30; // rsi
  int v31; // eax
  __int64 UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64; // r14
  NTSTATUS v33; // eax
  unsigned int v34; // r8d
  __int64 v35; // rsi
  __int64 v36; // r12
  __int64 v37; // r14
  int v38; // esi
  void *v39; // r14
  unsigned int v40; // ebx
  int (__fastcall *v42)(char *, _QWORD, PVOID *, PDEVICE_OBJECT *); // rdi
  __int64 v43; // rcx
  SIZE_T v44; // r8
  PVOID v45; // rsi
  NTSTATUS DeviceProperty; // eax
  __int64 v47; // rdx
  __int64 v48; // rax
  unsigned int v49; // eax
  unsigned int v50; // ecx
  int DeviceInterfaceName; // eax
  _DEVICE_OBJECT *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r8
  bool v55; // zf
  int v56; // eax
  _QWORD *v57; // rax
  ULONG v58; // edx
  POOL_FLAGS v59; // r10
  _QWORD *v60; // rax
  ULONG v61; // edx
  char v62; // r12
  PULONG ResultLength; // [rsp+20h] [rbp-378h]
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-368h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+38h] [rbp-360h] BYREF
  int v66; // [rsp+40h] [rbp-358h]
  ULONG v67; // [rsp+48h] [rbp-350h] BYREF
  __int64 v68; // [rsp+50h] [rbp-348h] BYREF
  struct _UNICODE_STRING *v69; // [rsp+58h] [rbp-340h]
  void *v70; // [rsp+60h] [rbp-338h]
  PVOID v71; // [rsp+68h] [rbp-330h] BYREF
  PVOID v72; // [rsp+70h] [rbp-328h] BYREF
  ULONG Tag; // [rsp+78h] [rbp-320h] BYREF
  unsigned __int64 v74; // [rsp+80h] [rbp-318h] BYREF
  __int64 v75; // [rsp+88h] [rbp-310h]
  PVOID Object; // [rsp+90h] [rbp-308h] BYREF
  volatile void *Address; // [rsp+98h] [rbp-300h] BYREF
  unsigned __int64 v78; // [rsp+A0h] [rbp-2F8h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-2F0h] BYREF
  SIZE_T v80; // [rsp+B0h] [rbp-2E8h] BYREF
  _BYTE v81[8]; // [rsp+B8h] [rbp-2E0h] BYREF
  unsigned int v82; // [rsp+C0h] [rbp-2D8h]
  PVOID P; // [rsp+C8h] [rbp-2D0h]
  _QWORD v84[2]; // [rsp+D0h] [rbp-2C8h] BYREF
  _QWORD v85[2]; // [rsp+E0h] [rbp-2B8h] BYREF
  __m128i BackTrace[10]; // [rsp+F0h] [rbp-2A8h] BYREF
  __m128i v87[10]; // [rsp+190h] [rbp-208h] BYREF
  __int128 v88; // [rsp+230h] [rbp-168h] BYREF
  int v89; // [rsp+240h] [rbp-158h]
  wchar_t PropertyBuffer[128]; // [rsp+250h] [rbp-148h] BYREF

  v70 = a4;
  v6 = a3;
  LODWORD(v74) = a3;
  v69 = a1;
  Address = a4;
  DeviceFromName = 0LL;
  NumberOfBytes = 0LL;
  DeviceObject = 0LL;
  v9 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v71);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&Object);
  v66 = 0;
  v67 = 0;
  LODWORD(v68) = a5;
  WdLogSingleEntry4(4LL, (__int64)a1, v10, v11, a5);
  v14 = *(_QWORD *)(SGDGetSessionState(v12) + 24);
  if ( a1 )
  {
    if ( a6 == 1 )
    {
      v72 = 0LL;
      if ( (int)DrvProbeAndCaptureString(a1, (struct AUTO_FREE_STRING *)&v72) >= 0 )
      {
        DeviceFromName = DrvGetDeviceFromName((PCUNICODE_STRING)v72);
      }
      if ( v72 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v72);
      }
    }
    else
    {
      DeviceFromName = DrvGetDeviceFromName(a1);
    }
    if ( DeviceFromName )
    {
      v82 = 0;
      P = 0LL;
      EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
        (EnsureMonitorDevices *)v81,
        (struct tagGRAPHICS_DEVICE *)DeviceFromName);
      if ( v6 < v82 )
      {
        v88 = 0LL;
        v89 = 0;
        EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v81, v6, (struct tagVIDEO_MONITOR_DEVICE *)&v88);
        v42 = *(int (__fastcall **)(char *, _QWORD, PVOID *, PDEVICE_OBJECT *))(DxDdGetDxgkWin32kInterface() + 456);
        if ( v71 )
        {
          ObfDereferenceObject(v71);
        }
        v71 = 0LL;
        if ( v42((char *)&v88 + 8, DWORD1(v88), &v71, &DeviceObject) >= 0 )
        {
          v67 = v88 & 0xFFFFFFF;
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          goto LABEL_14;
        }
        WdLogSingleEntry0(2LL);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
LABEL_71:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&Object);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v71);
    return 3221225473LL;
  }
  DeviceFromName = *(_QWORD *)(v14 + 1264);
  if ( !DeviceFromName )
  {
    goto LABEL_70;
  }
  v15 = (unsigned int)NumberOfBytes;
  do
  {
    if ( a6
      && ((v16 = *(_DWORD *)(DeviceFromName + 160), (v16 & 0x2000000) != 0)
       || (v13 = (unsigned __int16)gProtocolType, gProtocolType)
       && *(_WORD *)(DeviceFromName + 216) != gProtocolType
       && (v16 & 0x4000008) == 0) )
    {
      LODWORD(v15) = v15 - 1;
      LODWORD(NumberOfBytes) = v15;
    }
    else if ( (_DWORD)v15 == v6 )
    {
      break;
    }
    DeviceFromName = *(_QWORD *)(DeviceFromName + 128);
    v15 = (unsigned int)(v15 + 1);
    LODWORD(NumberOfBytes) = v15;
  }
  while ( DeviceFromName );
  if ( !DeviceFromName )
  {
LABEL_70:
    WdLogSingleEntry0(5LL);
    goto LABEL_71;
  }
  if ( *(_DWORD *)(v14 + 3080) )
  {
    v13 = *(_QWORD *)(SGDGetSessionState(v15) + 24);
    if ( (unsigned __int16)(gProtocolType - 1) > 0xFFFDu
      || !*(_QWORD *)(v13 + 3096)
      || (PVOID)PsGetCurrentProcess((unsigned __int16)(gProtocolType - 1) <= 0xFFFDu, v13, 65533LL) == gpepCSRSS
      || (v55 = !UserIsCurrentProcessDwm(v53, v13, v54), v56 = 1, !v55) )
    {
      v56 = 0;
    }
    if ( v56 && (*(_BYTE *)(DeviceFromName + 160) & 8) == 0 )
    {
      v9 = 1;
    }
  }
  v17 = *(_DEVICE_OBJECT **)(DeviceFromName + 144);
  if ( v17 && *(_QWORD *)(DeviceFromName + 224) )
  {
    goto LABEL_13;
  }
  if ( v9 )
  {
    v17 = *(_DEVICE_OBJECT **)(v14 + 3096);
LABEL_13:
    DeviceObject = v17;
    goto LABEL_14;
  }
  v52 = *(_DEVICE_OBJECT **)(DeviceFromName + 136);
  if ( v52 )
  {
    v72 = 0LL;
    if ( (int)DrvForceChildDeviceReenumeration(v52, (struct _DEVICE_RELATIONS **)&v72) >= 0 )
    {
      DeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v72 + 1);
      ExFreePoolWithTag(v72, 0);
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      Object = DeviceObject;
    }
  }
  else
  {
    WdLogSingleEntry0(5LL);
  }
LABEL_14:
  v75 = 0LL;
  if ( a6 != 1 )
  {
    v50 = 840;
    if ( *(_DWORD *)v70 < 0x348u )
    {
      v50 = *(_DWORD *)v70;
    }
    HIDWORD(NumberOfBytes) = v50;
    Pool2 = (__int64)v70;
    v75 = (__int64)v70;
    memset(v70, 0, v50);
    goto LABEL_25;
  }
  v18 = (unsigned int *)v70;
  if ( (unsigned __int64)v70 >= MmUserProbeAddress )
  {
    v18 = (unsigned int *)MmUserProbeAddress;
  }
  v19 = *v18;
  if ( *v18 > 0x348 )
  {
    v19 = 840;
  }
  HIDWORD(NumberOfBytes) = v19;
  if ( v19 )
  {
    Tag = 1936876615;
    v79 = 260LL;
    v20 = gpLeakTrackingAllocator;
    v21 = v19;
    v80 = v19;
    v22 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v19, 'srdG');
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v20 + 14, 1uLL);
      }
      goto LABEL_23;
    }
    if ( v22 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x73726447u) )
      {
        v13 = v21 + 16;
        if ( v21 + 16 >= v21 )
        {
          v57 = ExAllocatePool2((POOL_FLAGS)(v79 & 0xFFFFFFFFFFFFFFFDuLL), v13, Tag);
          Pool2 = (__int64)v57;
          if ( !v57
            || (_InterlockedAdd64((volatile signed __int64 *)v20 + 14, 1uLL),
                *v57 = 1936876615LL,
                Pool2 = (__int64)(v57 + 2),
                v57 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v20 + 1),
              0x73726447uLL);
          }
          goto LABEL_23;
        }
      }
      goto LABEL_152;
    }
    if ( v22 == 2 )
    {
      v78 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1936876615, &v78) )
      {
        v84[0] = &v79;
        v84[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v20,
                           (__int64)v84,
                           &v80);
LABEL_23:
        v6 = v74;
        goto LABEL_24;
      }
      v80 = v21 + 16;
      Pool2 = (__int64)ExAllocatePool2(v59, v21 + 16, v58);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v20 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v20,
                 Pool2,
                 v78,
                 BackTrace) )
          {
            goto LABEL_23;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v20,
                    (unsigned __int64 *)Pool2,
                    v78,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_23;
        }
        _InterlockedAdd64((volatile signed __int64 *)v20 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_152:
    Pool2 = 0LL;
    goto LABEL_23;
  }
  Pool2 = 0LL;
LABEL_24:
  v75 = Pool2;
  if ( !Pool2 )
  {
    v38 = -1073741823;
    goto LABEL_62;
  }
LABEL_25:
  if ( HIDWORD(NumberOfBytes) >= 4 )
  {
    *(_DWORD *)Pool2 = 4;
  }
  if ( HIDWORD(NumberOfBytes) >= 0x44 )
  {
    *(_DWORD *)Pool2 = 68;
    v24 = (_OWORD *)(DeviceFromName + 64);
    v25 = (wchar_t *)(Pool2 + 4);
    if ( v69 )
    {
      LODWORD(ResultLength) = v6;
      swprintf_s(v25, 0x20uLL, L"%ws\\Monitor%d", v24, ResultLength);
    }
    else
    {
      *(_OWORD *)v25 = *v24;
      *(_OWORD *)(Pool2 + 20) = *(_OWORD *)(DeviceFromName + 80);
      *(_OWORD *)(Pool2 + 36) = *(_OWORD *)(DeviceFromName + 96);
      *(_OWORD *)(Pool2 + 52) = *(_OWORD *)(DeviceFromName + 112);
    }
    *(_WORD *)(Pool2 + 66) = 0;
  }
  if ( HIDWORD(NumberOfBytes) >= 0x144 )
  {
    *(_DWORD *)Pool2 = 324;
    *(_WORD *)(Pool2 + 68) = 0;
    if ( v69 || v9 )
    {
      if ( DeviceObject )
      {
        v44 = 256LL;
        LODWORD(NumberOfBytes) = 256;
        while ( 1 )
        {
          if ( (_DWORD)v44 )
          {
            v45 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, v44, 0x64646547u);
            LODWORD(v44) = NumberOfBytes;
          }
          else
          {
            v45 = 0LL;
          }
          if ( !v45 )
          {
            v66 = -1073741670;
            goto LABEL_36;
          }
          DeviceProperty = IoGetDeviceProperty(
                             DeviceObject,
                             DevicePropertyDeviceDescription,
                             v44,
                             v45,
                             (PULONG)&NumberOfBytes);
          if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
          {
            break;
          }
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v45);
          v44 = (unsigned int)NumberOfBytes;
        }
        if ( !DeviceProperty )
        {
          wcsncpy_s((wchar_t *)(Pool2 + 68), 0x80uLL, (const wchar_t *)v45, 0x7FuLL);
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v45);
      }
    }
    else
    {
      v26 = *(const wchar_t **)(DeviceFromName + 208);
      if ( v26 )
      {
        wcsncpy_s((wchar_t *)(Pool2 + 68), 0x80uLL, v26, 0x7FuLL);
      }
    }
LABEL_36:
    *(_WORD *)(Pool2 + 322) = 0;
  }
  if ( HIDWORD(NumberOfBytes) < 0x148 )
  {
    v28 = (unsigned int)v68;
  }
  else
  {
    *(_DWORD *)Pool2 = 328;
    PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)DeviceFromName);
    v13 = *(unsigned int *)(DeviceFromName + 160);
    if ( PruneFlag )
    {
      LODWORD(v13) = v13 & 0xFFF7FFFF;
    }
    else
    {
      LODWORD(v13) = v13 | 0x80000;
    }
    *(_DWORD *)(DeviceFromName + 160) = v13;
    v28 = (unsigned int)v68;
    if ( v69 )
    {
      *(_DWORD *)(Pool2 + 324) = v67;
    }
    else
    {
      *(_DWORD *)(Pool2 + 324) = v13 & ((v68 & 2) != 0 ? 0xFFFFFFF : 254803967);
    }
  }
  if ( HIDWORD(NumberOfBytes) < 0x248 )
  {
    v35 = -1LL;
    goto LABEL_57;
  }
  *(_DWORD *)Pool2 = 584;
  *(_WORD *)(Pool2 + 328) = 0;
  if ( (v28 & 1) != 0 )
  {
    if ( DeviceObject )
    {
      DeviceInterfaceName = DrvpGetDeviceInterfaceName(DeviceObject, v13, v28, (wchar_t *)(Pool2 + 328));
      v38 = DeviceInterfaceName;
      v66 = DeviceInterfaceName;
      if ( DeviceInterfaceName < 0 )
      {
        WdLogSingleEntry1(5LL, DeviceInterfaceName);
        goto LABEL_62;
      }
    }
LABEL_115:
    v35 = -1LL;
    goto LABEL_56;
  }
  if ( !DeviceObject )
  {
    goto LABEL_115;
  }
  LODWORD(NumberOfBytes) = 256;
  while ( 1 )
  {
    if ( (_DWORD)NumberOfBytes )
    {
      v67 = 1684301127;
      v68 = 260LL;
      v29 = gpLeakTrackingAllocator;
      v30 = (unsigned int)NumberOfBytes;
      Address = (volatile void *)(unsigned int)NumberOfBytes;
      v31 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( *(_DWORD *)gpLeakTrackingAllocator )
      {
        if ( v31 != 1 )
        {
          if ( v31 == 2 )
          {
            v74 = 0LL;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1684301127, &v74) )
            {
              v85[0] = &v68;
              v85[1] = &v67;
              UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___((__int64)v29, (__int64)v85, (SIZE_T *)&Address);
              goto LABEL_50;
            }
            v62 = 0;
            if ( v30 < 0x1000 || (v30 & 0xFFF) != 0 )
            {
              v62 = 1;
              v30 += 16LL;
              Address = (volatile void *)v30;
            }
            UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v30, v61);
            if ( UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v29 + 16);
              NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v87);
              if ( v62
                && (unsigned __int64)(UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 & 0xFFF)
                 + 16 < 0x1000 )
              {
                if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                       (__int64)v29,
                       (unsigned __int64 *)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64,
                       v74,
                       v87) )
                {
                  UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 += 16LL;
                  goto LABEL_50;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                          (__int64)v29,
                          UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64,
                          v74,
                          v87) )
              {
                goto LABEL_50;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v29 + 17);
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64);
            }
          }
LABEL_183:
          UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = 0LL;
          goto LABEL_50;
        }
        if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x64646547u)
          || v30 + 16 < v30 )
        {
          goto LABEL_183;
        }
        v60 = ExAllocatePool2((POOL_FLAGS)(v68 | 2), v30 + 16, v67);
        UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = (__int64)v60;
        if ( !v60
          || (_InterlockedAdd64((volatile signed __int64 *)v29 + 14, 1uLL),
              *v60 = 1684301127LL,
              UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = (__int64)(v60 + 2),
              v60 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v29 + 1),
            0x64646547uLL);
        }
      }
      else
      {
        UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                    (unsigned int)NumberOfBytes,
                                                                                                    'ddeG');
        if ( UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 )
        {
          _InterlockedAdd64((volatile signed __int64 *)v29 + 14, 1uLL);
        }
      }
    }
    else
    {
      UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = 0LL;
    }
LABEL_50:
    if ( !UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 )
    {
      v66 = -1073741670;
      goto LABEL_187;
    }
    v33 = IoGetDeviceProperty(
            DeviceObject,
            DevicePropertyHardwareID,
            NumberOfBytes,
            (PVOID)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64,
            (PULONG)&NumberOfBytes);
    if ( v33 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64);
  }
  if ( v33 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64);
LABEL_187:
    v36 = Pool2 + 328;
    v35 = -1LL;
    goto LABEL_55;
  }
  v34 = 0;
  v35 = -1LL;
  if ( v69 )
  {
    v47 = -1LL;
    do
    {
      ++v47;
    }
    while ( *(_WORD *)(UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 + 2 * v47) );
    if ( (unsigned int)NumberOfBytes > 2 * (unsigned __int64)(unsigned int)(v47 + 2) )
    {
      v34 = v47 + 1;
    }
  }
  v36 = Pool2 + 328;
  wcsncpy_s(
    (wchar_t *)(Pool2 + 328),
    0x80uLL,
    (const wchar_t *)(UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 + 2LL * v34),
    0x7FuLL);
  NSInstrumentation::CLeakTrackingAllocator::Free(
    gpLeakTrackingAllocator,
    (char *)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64);
LABEL_55:
  if ( v69 )
  {
    *(_WORD *)(Pool2 + 582) = 0;
    v48 = -1LL;
    do
    {
      ++v48;
    }
    while ( *(_WORD *)(v36 + 2 * v48) );
    v49 = v48 + 1;
    LODWORD(NumberOfBytes) = v49;
    if ( v49 < 0x7E )
    {
      *(_WORD *)(Pool2 + 2LL * (v49 - 1) + 328) = 92;
      IoGetDeviceProperty(
        DeviceObject,
        DevicePropertyDriverKeyName,
        2 * (127 - NumberOfBytes),
        (PVOID)(Pool2 + 2 * ((unsigned int)NumberOfBytes + 164LL)),
        (PULONG)&NumberOfBytes);
    }
  }
LABEL_56:
  *(_WORD *)(Pool2 + 582) = 0;
LABEL_57:
  if ( HIDWORD(NumberOfBytes) >= 0x348 )
  {
    *(_DWORD *)Pool2 = 840;
    v37 = Pool2 + 584;
    *(_WORD *)(Pool2 + 584) = 0;
    if ( v69 )
    {
      if ( IoGetDeviceProperty(DeviceObject, DevicePropertyDriverKeyName, 0xFEu, PropertyBuffer, (PULONG)&NumberOfBytes) >= 0 )
      {
        wcscpy_s((wchar_t *)(Pool2 + 584), 0x80uLL, L"\\Registry\\Machine\\System\\CurrentControlSet");
        v43 = -1LL;
        do
        {
          ++v43;
        }
        while ( *(_WORD *)(v37 + 2 * v43) );
        LODWORD(NumberOfBytes) = v43;
        wcsncpy_s(
          (wchar_t *)(Pool2 + 2 * ((unsigned int)v43 + 292LL)),
          128LL - (unsigned int)v43,
          L"\\Control\\Class\\",
          (unsigned int)(127 - v43));
        do
        {
          ++v35;
        }
        while ( *(_WORD *)(v37 + 2 * v35) );
        LODWORD(NumberOfBytes) = v35;
        wcsncpy_s(
          (wchar_t *)(Pool2 + 2 * ((unsigned int)v35 + 292LL)),
          128LL - (unsigned int)v35,
          PropertyBuffer,
          (unsigned int)(127 - v35));
      }
    }
    else
    {
      DrvGetRegistryHandleFromDeviceMap(
        (unsigned __int16 *)DeviceFromName,
        3,
        0LL,
        (unsigned __int16 *)(Pool2 + 584),
        0x80u,
        0LL);
    }
    *(_WORD *)(Pool2 + 838) = 0;
  }
  v38 = v66;
LABEL_62:
  v39 = v70;
  if ( (void *)Pool2 != v70 )
  {
    if ( Pool2 )
    {
      v40 = HIDWORD(NumberOfBytes);
      ProbeForWrite(v70, HIDWORD(NumberOfBytes), 4u);
      memmove(v39, (const void *)Pool2, v40);
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    }
  }
  WdLogSingleEntry1(5LL, v38);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&Object);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v71);
  return (unsigned int)v38;
}

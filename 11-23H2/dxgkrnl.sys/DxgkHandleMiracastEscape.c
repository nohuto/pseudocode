/*
 * XREFs of DxgkHandleMiracastEscape
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastDdiMiracastIoControl
 *     DpiMiracastGetDeviceContextFromLuid
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastHandleStopSessionDone
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 *     DpiReleaseCoreSyncAccessSafe
 *     memmove
 */

__int64 __fastcall DxgkHandleMiracastEscape(unsigned int a1, struct _D3DKMT_DISPLAYMODELIST *a2)
{
  __int64 v3; // rsi
  __int64 v4; // r13
  _DWORD *Pool2; // r15
  char v6; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *DeviceContextFromLuid; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  D3DDDIFORMAT Format; // eax
  D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING ScanLineOrdering; // eax
  __int64 v18; // rax
  D3DDDI_RATIONAL RefreshRate; // rcx
  D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v20; // eax
  __int64 v21; // rax
  int v22; // eax
  UINT Width; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  _KEVENT *v27; // r9
  void *v28; // rcx
  NTSTATUS v29; // eax
  char v30; // [rsp+40h] [rbp-B8h]
  char v31; // [rsp+42h] [rbp-B6h]
  char v32; // [rsp+43h] [rbp-B5h]
  int v33; // [rsp+44h] [rbp-B4h]
  PVOID Src; // [rsp+48h] [rbp-B0h]
  PVOID Object; // [rsp+60h] [rbp-98h] BYREF
  D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING *v36; // [rsp+68h] [rbp-90h]
  __int64 *v37; // [rsp+70h] [rbp-88h]
  struct _D3DKMT_DISPLAYMODELIST *v38; // [rsp+78h] [rbp-80h]
  _DWORD v39[2]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v40[24]; // [rsp+88h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-58h]
  int v42; // [rsp+A8h] [rbp-50h]
  int v43; // [rsp+ACh] [rbp-4Ch]
  int v44; // [rsp+B0h] [rbp-48h]
  int v45; // [rsp+B4h] [rbp-44h]
  int v46; // [rsp+B8h] [rbp-40h]
  int v47; // [rsp+BCh] [rbp-3Ch]

  v38 = a2;
  LODWORD(v3) = 0;
  v4 = 0LL;
  Pool2 = 0LL;
  Src = 0LL;
  v6 = 0;
  v30 = 0;
  v32 = 0;
  v31 = 0;
  if ( a1 < 0x38 )
  {
    WdLogSingleEntry1(2LL, -1073741789LL);
    return 3221225507LL;
  }
  v36 = (D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING *)&a2->pModeList[0].Flags + 1;
  *((_DWORD *)&a2->pModeList[0].Flags + 1) = 0;
  DeviceContextFromLuid = DpiMiracastGetDeviceContextFromLuid((__int64)*a2, 0);
  v37 = DeviceContextFromLuid;
  if ( !DeviceContextFromLuid )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    return 3221225485LL;
  }
  if ( PsGetCurrentProcess(v9, v8) == DeviceContextFromLuid[13] )
  {
    Format = a2->pModeList[0].Format;
    if ( Format && (Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)Format, 'trpD')) == 0LL
      || (ScanLineOrdering = a2->pModeList[0].ScanLineOrdering) != D3DDDI_VSSLO_UNINITIALIZED
      && (Src = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)ScanLineOrdering, 'trpD')) == 0LL )
    {
      v13 = -1073741801LL;
      LODWORD(v3) = -1073741801;
      v14 = 6LL;
      goto LABEL_9;
    }
    v18 = (unsigned int)a2->pModeList[0].Format;
    if ( (_DWORD)v18 )
    {
      RefreshRate = a2->pModeList[0].RefreshRate;
      if ( *(_QWORD *)&RefreshRate + v18 > MmUserProbeAddress
        || *(_QWORD *)&RefreshRate + v18 < *(unsigned __int64 *)&RefreshRate )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(Pool2, *(const void **)&a2->pModeList[0].RefreshRate, (unsigned int)a2->pModeList[0].Format);
    }
    v20 = a2->pModeList[0].ScanLineOrdering;
    if ( v20 )
    {
      ProbeForWrite(*(volatile void **)&a2->pModeList[0].DisplayFixedOutput, (unsigned int)v20, 1u);
    }
    if ( (a2->pModeList[0].Width & 6) != 0 )
    {
      AcquireMiniportListMutex();
      v6 = 1;
      v21 = DeviceContextFromLuid[54];
      if ( !v21 )
      {
        v13 = -1073741275LL;
LABEL_25:
        LODWORD(v3) = v13;
        goto LABEL_8;
      }
      v4 = *(_QWORD *)(v21 + 64);
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(v4 + 484) )
      {
        DpiCheckForOutstandingD3Requests(v4);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 168), 1u);
      v30 = 1;
      v11 = *(unsigned int *)(v4 + 236);
      if ( (_DWORD)v11 != 2 && (*(_DWORD *)(v4 + 240) != 2 || (((_DWORD)v11 - 3) & 0xFFFFFFFC) != 0 || (_DWORD)v11 == 4) )
      {
        v13 = -1073741130LL;
        goto LABEL_25;
      }
      if ( (a2->pModeList[0].Width & 4) != 0 )
      {
        v22 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)DeviceContextFromLuid[54], a2->pModeList[0].Height);
        v3 = v22;
        if ( v22 < 0 )
        {
          goto LABEL_7;
        }
        v32 = 1;
      }
    }
    if ( (a2->pModeList[0].Width & 1) != 0 )
    {
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(DeviceContextFromLuid + 4));
      DeviceContextFromLuid[11] = (__int64)KeGetCurrentThread();
      v31 = 1;
    }
    Width = a2->pModeList[0].Width;
    if ( Width == 4 )
    {
      LODWORD(v3) = DpiMiracastDdiMiracastIoControl(
                      v4,
                      DeviceContextFromLuid[56],
                      (unsigned int)a2->pModeList[0].Format,
                      (__int64)Pool2,
                      a2->pModeList[0].ScanLineOrdering,
                      (__int64)Src,
                      v36);
      goto LABEL_61;
    }
    v24 = 8LL;
    if ( Width == 8 )
    {
      if ( a2->pModeList[0].Format >= 0x350u )
      {
        DpiMiracastHandleStartSessionDone((char *)DeviceContextFromLuid, Pool2, v12);
        goto LABEL_61;
      }
    }
    else
    {
      v24 = 16LL;
      if ( Width != 16 )
      {
        if ( Width == 24 )
        {
          v27 = 0LL;
          if ( a2->pModeList[0].Format >= (unsigned int)D3DDDIFMT_X1R5G5B5 )
          {
            v28 = (void *)*((_QWORD *)Pool2 + 1);
            if ( v28 )
            {
              Object = 0LL;
              v29 = ObReferenceObjectByHandle(v28, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
              v27 = (_KEVENT *)Object;
              LODWORD(v3) = v29;
              if ( v29 < 0 )
              {
                WdLogSingleEntry1(2LL, v29);
                v27 = 0LL;
              }
            }
            DpiMiracastStopMiracastSessionSync(DeviceContextFromLuid, 0, 0LL, v27, Pool2[4], *Pool2);
            goto LABEL_61;
          }
        }
        else
        {
          if ( Width != 32 )
          {
            v25 = -1073741637LL;
            LODWORD(v3) = -1073741637;
LABEL_50:
            WdLogSingleEntry1(2LL, v25);
LABEL_61:
            v30 = v6;
            goto LABEL_62;
          }
          memset(v40, 0, sizeof(v40));
          v43 = 0;
          *((_BYTE *)DeviceContextFromLuid + 591) = 1;
          if ( a2->pModeList[0].Format >= 0x404u )
          {
            *((_BYTE *)Pool2 + 1023) = 0;
            v33 = 0;
            LOBYTE(v11) = 1;
            if ( (unsigned __int8)WdIsDebuggerPresent(v11) )
            {
              DbgPrintEx(0x65u, 0, (PCSTR)Pool2);
              __debugbreak();
              v33 = 1;
            }
            v26 = Pool2[256];
            v39[0] = 6;
            v39[1] = 64;
            v42 = 0;
            v41 = 0LL;
            memset(v40, 0, sizeof(v40));
            v44 = 74;
            v45 = v26;
            v46 = v33;
            v47 = 0;
            DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v39, 0x200000000LL);
            goto LABEL_61;
          }
        }
        LODWORD(v3) = -1073741811;
        v25 = -1073741811LL;
        goto LABEL_50;
      }
      if ( a2->pModeList[0].Format >= 0x350u )
      {
        DpiMiracastHandleStopSessionDone((char *)DeviceContextFromLuid, Pool2, v12);
        goto LABEL_61;
      }
    }
    LODWORD(v3) = -1073741811;
    WdLogSingleEntry2(2LL, v24, -1073741811LL);
    goto LABEL_61;
  }
  v3 = -1073741790LL;
LABEL_7:
  v13 = v3;
LABEL_8:
  v14 = 2LL;
LABEL_9:
  WdLogSingleEntry1(v14, v13);
LABEL_62:
  if ( (int)v3 >= 0 )
  {
    if ( a2->pModeList[0].ScanLineOrdering >= (unsigned int)*v36 )
    {
      if ( *v36 )
      {
        memmove(*(void **)&a2->pModeList[0].DisplayFixedOutput, Src, *(unsigned int *)v36);
      }
    }
    else
    {
      LODWORD(v3) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
    }
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( v31 )
  {
    DeviceContextFromLuid[11] = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(DeviceContextFromLuid + 4));
  }
  if ( v32 )
  {
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)DeviceContextFromLuid[54], a2->pModeList[0].Height, v15);
  }
  if ( v30 )
  {
    if ( *(_BYTE *)(v4 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
    KeLeaveCriticalRegion();
  }
  if ( v6 )
  {
    _InterlockedExchange64(&qword_1C01404D8, 0LL);
    KeReleaseMutex(Mutex, 0);
  }
  DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromLuid, (unsigned int)DeviceContextFromLuid);
  return (unsigned int)v3;
}

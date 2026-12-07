/*
 * XREFs of DpiFdoStartAdapterThreadImpl
 * Callers:
 *     DpiFdoStartAdapterThread
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiCheckForOutstandingD3Requests
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableD3Requests
 *     DpiEnableMsBddFallbackDriver
 *     DpiFdoStartNonLdaAdapter
 *     DpiLdaStartAdapterInChain
 *     DpiPnpEnableVga
 *     DpiPnpNotifyGdi
 *     DxgkCompletePnPTransition
 *     DxgkStartPnPTransition
 *     memset
 *     wcsncmp_0
 */

__int64 __fastcall DpiFdoStartAdapterThreadImpl(int *a1, char a2, _BYTE *a3)
{
  unsigned int v6; // r13d
  char v7; // si
  bool v8; // r15
  unsigned int v9; // r14d
  _QWORD *v10; // r15
  __int64 v11; // r12
  char v12; // al
  __int64 v13; // rsi
  bool v14; // bl
  unsigned int v15; // edx
  void *v16; // rcx
  struct _DEVICE_OBJECT *v17; // rcx
  int v18; // eax
  bool v19; // al
  char v20; // cl
  bool v21; // r15
  __int64 v22; // rsi
  __int64 *v24; // rbx
  int v25; // ecx
  int v26; // eax
  ULONG v27; // r14d
  PVOID Pool2; // rbx
  NTSTATUS DevicePropertyData; // eax
  _DEVICE_OBJECT *v30; // rcx
  PVOID Data; // [rsp+28h] [rbp-D8h]
  char v32; // [rsp+40h] [rbp-C0h]
  char v33; // [rsp+41h] [rbp-BFh]
  char v34; // [rsp+42h] [rbp-BEh]
  char v35; // [rsp+43h] [rbp-BDh]
  char v37; // [rsp+45h] [rbp-BBh]
  unsigned int v38; // [rsp+48h] [rbp-B8h]
  bool v39; // [rsp+4Ch] [rbp-B4h]
  void *v40; // [rsp+50h] [rbp-B0h] BYREF
  void *started; // [rsp+58h] [rbp-A8h]
  ULONG Type; // [rsp+60h] [rbp-A0h] BYREF
  ULONG RequiredSize; // [rsp+64h] [rbp-9Ch] BYREF
  int *v44; // [rsp+68h] [rbp-98h]
  UNICODE_STRING String1; // [rsp+70h] [rbp-90h] BYREF
  void *v46; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v47; // [rsp+88h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h] BYREF
  int v50; // [rsp+A8h] [rbp-58h]
  _QWORD v51[10]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t Str1[48]; // [rsp+100h] [rbp+0h] BYREF

  v47 = a3;
  memset(v51, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v51[1]);
  v44 = 0LL;
  v32 = 0;
  v6 = 0;
  v34 = 0;
  v7 = 0;
  v51[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v37 = *a3;
  LODWORD(v51[3]) = 7;
  LOBYTE(v51[6]) = -1;
  v33 = 0;
  v35 = 0;
  DestinationString = 0LL;
  if ( !a1 )
  {
    v8 = 1;
LABEL_3:
    v39 = v8;
    goto LABEL_4;
  }
  v26 = *a1;
  v8 = (*a1 & 2) != 0;
  v44 = a1;
  v39 = v8;
  if ( (v26 & 4) == 0 )
  {
    v32 = 0;
    goto LABEL_3;
  }
  *((_WORD *)a1 + 261) = 0;
  v32 = 1;
  v7 = 1;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)a1 + 2);
LABEL_4:
  if ( byte_1C014049A )
  {
    WdLogSingleEntry1(4LL, 0LL);
    return v6;
  }
  started = DxgkStartPnPTransition(0LL, (!v8 + 2LL) << 32);
  if ( !started )
  {
    v6 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    return v6;
  }
  if ( v8 )
  {
    _InterlockedCompareExchange(&dword_1C01407F0, 5, 4);
    DpiPnpEnableVga(0, 1u, 0LL, (__int64)v51);
  }
  AcquireMiniportListMutex();
  if ( !qword_1C0140748 )
  {
    WdLogSingleEntry1(2LL, -1073741823LL);
  }
  if ( a2 )
  {
    byte_1C01404E2 = 1;
    DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_1C0140750, 1, 1);
    dword_1C014083C = 1;
    if ( qword_1C0140748 )
    {
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(qword_1C0140748 + 64) + 976LL))(
        *(_QWORD *)(*(_QWORD *)(qword_1C0140748 + 64) + 48LL),
        &xmmword_1C0140750);
    }
    dword_1C01407F0 = 1;
    if ( v8 )
    {
LABEL_14:
      v9 = 0;
      goto LABEL_15;
    }
  }
  else if ( v8 )
  {
    if ( (unsigned int)(dword_1C01407F0 - 4) <= 1 )
    {
      DpiDisableMsBddFallbackDriver((__int64)v51);
    }
    goto LABEL_14;
  }
  v9 = 1;
LABEL_15:
  v10 = started;
  v38 = v9;
  do
  {
    v11 = qword_1C01404C8;
    if ( *(_QWORD *)v11 != v11 )
    {
      do
      {
        v12 = *(_BYTE *)(v11 + 134);
        if ( v7 )
        {
          if ( v12 )
          {
LABEL_19:
            KeWaitForSingleObject((PVOID)(v11 + 72), Executive, 0, 0, 0LL);
            v13 = *(_QWORD *)(v11 + 56);
            if ( *(_QWORD *)v13 != v13 )
            {
              while ( 1 )
              {
                if ( *(_DWORD *)(v13 + 16) == 1953656900 && *(_DWORD *)(v13 + 20) == 4 )
                {
                  goto LABEL_44;
                }
                if ( !v32 )
                {
                  v14 = 1;
LABEL_24:
                  KeEnterCriticalRegion();
                  if ( *(_BYTE *)(v13 + 484) )
                  {
                    DpiCheckForOutstandingD3Requests(v13);
                  }
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 168), 1u);
                  v15 = 0;
                  v9 = v38;
                  if ( (v38 == 0) == (*(_BYTE *)(*(_QWORD *)(v13 + 168) + 108LL) != 0)
                    && *(_DWORD *)(v13 + 236) == 1
                    && !*(_BYTE *)(v13 + 232)
                    && (!v32 || v14) )
                  {
                    if ( !*(_BYTE *)(v13 + 481) || v37 )
                    {
                      v49 = 0LL;
                      v16 = 0LL;
                      v50 = 0;
                      if ( v44 && v44[131] )
                      {
                        v16 = v44 + 132;
                        v15 = v44[131];
                      }
                      Data = v16;
                      v17 = *(struct _DEVICE_OBJECT **)(v13 + 24);
                      if ( *(_DWORD *)(v13 + 504) )
                      {
                        v18 = DpiLdaStartAdapterInChain(
                                (__int64)v17,
                                a2,
                                v10,
                                (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v51,
                                v15,
                                (__int64)Data,
                                &v49);
                      }
                      else
                      {
                        v18 = DpiFdoStartNonLdaAdapter(
                                v17,
                                a2,
                                v10,
                                (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v51,
                                v15,
                                (__int64)Data,
                                &v49);
                      }
                      v6 = v18;
                      if ( v18 != 1075708986 )
                      {
                        if ( v18 < 0 )
                        {
                          v30 = *(_DEVICE_OBJECT **)(v13 + 152);
                          *(_BYTE *)(v13 + 232) = 1;
                          IoInvalidateDeviceState(v30);
                        }
                        else
                        {
                          v19 = (v49 & 1) != 0 || (_BYTE)word_1C014049C && (v49 & 0x40) != 0;
                          v34 |= v19;
                          if ( (v49 & 2) == 0 || (v20 = 1, (v49 & 0x2000) != 0) )
                          {
                            v20 = 0;
                          }
                          v33 |= v20;
                          v35 |= (v49 & 0x4000) != 0;
                        }
                      }
                    }
                    else
                    {
                      *v47 = 1;
                    }
                  }
                  if ( *(_BYTE *)(v13 + 484) )
                  {
                    DpiEnableD3Requests(*(_QWORD *)(v13 + 24));
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 168));
                  KeLeaveCriticalRegion();
                  goto LABEL_44;
                }
                v27 = DestinationString.Length + 2;
                RequiredSize = 0;
                Type = 0;
                v40 = 0LL;
                Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v27, 'trpD');
                AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v40);
                v40 = Pool2;
                v46 = 0LL;
                AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v46);
                if ( !Pool2 )
                {
                  break;
                }
                DevicePropertyData = IoGetDevicePropertyData(
                                       *(PDEVICE_OBJECT *)(v13 + 152),
                                       &DEVPKEY_Device_InstanceId,
                                       0,
                                       0,
                                       v27,
                                       Pool2,
                                       &RequiredSize,
                                       &Type);
                v6 = DevicePropertyData;
                if ( DevicePropertyData < 0 )
                {
                  WdLogSingleEntry1(2LL, DevicePropertyData);
                  goto LABEL_88;
                }
                String1 = 0LL;
                RtlInitUnicodeString(&String1, (PCWSTR)Pool2);
                if ( !*(_BYTE *)(v13 + 1160)
                  || (wcscpy(Str1, L"SWD\\VirtualDisplayAdapter\\VirtualDisplayDevice_"), String1.Length >= 0x60u)
                  && !wcsncmp_0(Str1, String1.Buffer, 0x2FuLL) )
                {
                  v14 = RtlCompareUnicodeString(&String1, &DestinationString, 1u) == 0;
                  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v40);
                  goto LABEL_24;
                }
                WdLogSingleEntry0(2LL);
                AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v40);
                v9 = v38;
LABEL_44:
                v13 = *(_QWORD *)v13;
                if ( *(_QWORD *)v13 == *(_QWORD *)(v11 + 56) )
                {
                  goto LABEL_45;
                }
              }
              v6 = -1073741801;
              WdLogSingleEntry0(2LL);
LABEL_88:
              AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v40);
              v9 = v38;
              goto LABEL_44;
            }
LABEL_45:
            KeReleaseMutex((PRKMUTEX)(v11 + 72), 0);
            v7 = v32;
          }
        }
        else if ( !v12 )
        {
          goto LABEL_19;
        }
        v11 = *(_QWORD *)v11;
      }
      while ( *(_QWORD *)v11 != qword_1C01404C8 );
    }
    v38 = ++v9;
  }
  while ( v9 < 2 );
  v21 = v39;
  if ( v39 && (unsigned int)(dword_1C01407F0 - 1) <= 1 )
  {
    DpiEnableMsBddFallbackDriver((__int64)v51);
  }
  if ( v33 )
  {
    v22 = qword_1C01404C8;
    if ( *(_QWORD *)v22 != v22 )
    {
      do
      {
        if ( *(_BYTE *)(v22 + 133) )
        {
          KeWaitForSingleObject((PVOID)(v22 + 72), Executive, 0, 0, 0LL);
          v24 = *(__int64 **)(v22 + 56);
          if ( (__int64 *)*v24 != v24 )
          {
            do
            {
              KeEnterCriticalRegion();
              if ( *((_BYTE *)v24 + 484) )
              {
                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v24[3] + 64) + 4104LL), 1u);
              }
              ExAcquireResourceSharedLite((PERESOURCE)v24[21], 1u);
              if ( *((_DWORD *)v24 + 4) == 1953656900 && *((_DWORD *)v24 + 5) == 2 )
              {
                v25 = *((_DWORD *)v24 + 59);
                if ( v25 == 2 || *((_DWORD *)v24 + 60) == 2 && ((v25 - 3) & 0xFFFFFFFC) == 0 && v25 != 4 )
                {
                  IoInvalidateDeviceRelations((PDEVICE_OBJECT)v24[19], PowerRelations);
                }
              }
              if ( *((_BYTE *)v24 + 484) )
              {
                DpiEnableD3Requests(v24[3]);
              }
              ExReleaseResourceLite((PERESOURCE)v24[21]);
              KeLeaveCriticalRegion();
              v24 = (__int64 *)*v24;
            }
            while ( *v24 != *(_QWORD *)(v22 + 56) );
          }
          KeReleaseMutex((PRKMUTEX)(v22 + 72), 0);
        }
        v22 = *(_QWORD *)v22;
      }
      while ( *(_QWORD *)v22 != qword_1C01404C8 );
      v21 = v39;
    }
  }
  _InterlockedExchange64(&qword_1C01404D8, 0LL);
  KeReleaseMutex(Mutex, 0);
  if ( v34 || v35 )
  {
    DpiPnpNotifyGdi(0LL, 1u, (__int64)started, 0x100000000LL, v32, (__int64)v51);
  }
  else if ( v21 )
  {
    DpiPnpEnableVga(1u, 1u, (__int64)started, (__int64)v51);
  }
  else
  {
    DxgkCompletePnPTransition((struct _PNP_TRANS_TOKEN *)started);
  }
  return v6;
}

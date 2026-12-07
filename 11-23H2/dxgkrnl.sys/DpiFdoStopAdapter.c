/*
 * XREFs of DpiFdoStopAdapter
 * Callers:
 *     DpiFdoHandleStopDevice
 *     DpiKsrStopAdapter
 *     DpiLdaStopAllAdaptersInChain
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DpiBrightnessStopDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     __security_check_cookie
 *     DpiDestroyBlockList
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiDxgkDdiStopDevice
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoDetermineAffectedSession
 *     DpiFdoDisconnectInterrupt
 *     DpiFdoIsDevicePresent
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiPnpNotifyGdi
 *     DxgkCompletePnPTransition
 *     DxgkStartPnPStop
 *     DxgkStartPnPTransition
 *     memset
 */

__int64 __fastcall DpiFdoStopAdapter(struct _DEVICE_OBJECT *a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  char *DeviceExtension; // rdi
  __int64 v5; // r13
  bool v6; // zf
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  struct _PNP_TRANS_TOKEN *started; // rbx
  struct DXGADAPTER *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // r9d
  __int64 *v15; // r8
  __int64 v16; // rcx
  __int128 *v17; // rax
  DXGADAPTER *v18; // rcx
  DXGGLOBAL *Global; // rax
  int IsDevicePresent; // eax
  __int64 v21; // r8
  char v22; // r15
  int v23; // esi
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  POHANDLE v27; // rcx
  char v29[8]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 v31; // [rsp+48h] [rbp-81h]
  _QWORD v32[10]; // [rsp+50h] [rbp-79h] BYREF
  _DWORD v33[8]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-9h]
  __int64 v35; // [rsp+C8h] [rbp-1h]
  __int64 v36; // [rsp+D0h] [rbp+7h]
  int v37; // [rsp+D8h] [rbp+Fh]
  int v38; // [rsp+DCh] [rbp+13h]
  __int64 v39; // [rsp+E0h] [rbp+17h]

  v29[0] = 0;
  memset(v32, 0, 0x48uLL);
  DeviceExtension = (char *)a1->DeviceExtension;
  v5 = *((_QWORD *)DeviceExtension + 5);
  *(_DWORD *)&DeviceExtension[4 * ((*((_DWORD *)DeviceExtension + 69))++ & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
  v6 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  *((_DWORD *)DeviceExtension + 60) = *((_DWORD *)DeviceExtension + 59);
  *((_DWORD *)DeviceExtension + 59) = 4;
  if ( v6 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v7 = *((_QWORD *)DeviceExtension + 334);
    v32[0] = 0x480000001ELL;
    HIDWORD(v32[6]) = (unsigned int)a1 & 0xFFFF00;
    memset(&v32[1], 0, 36);
    LODWORD(v32[6]) = 36;
    v32[7] = 0LL;
    v32[8] = v7;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v32, *((_QWORD *)DeviceExtension + 718));
    if ( !DeviceExtension[480] )
    {
      KeWaitForSingleObject(DeviceExtension + 4136, Executive, 0, 0, 0LL);
    }
    v8 = DpiFdoDetermineAffectedSession(*((_QWORD *)DeviceExtension + 3));
    started = (struct _PNP_TRANS_TOKEN *)DxgkStartPnPTransition(0LL, v8);
    if ( !started )
    {
      WdLogSingleEntry1(6LL, -1073741670LL);
    }
    if ( *((_DWORD *)DeviceExtension + 1000) != 3 )
    {
      v10 = (struct DXGADAPTER *)*((_QWORD *)DeviceExtension + 489);
      if ( v10 )
      {
        DxgkStartPnPStop(v10);
      }
    }
    if ( (DeviceExtension[3920] & 1) != 0 || (struct _DEVICE_OBJECT *)qword_1C01404A8 == a1 )
    {
      v11 = *((_QWORD *)DeviceExtension + 6);
      v12 = *((_QWORD *)DeviceExtension + 5);
      v30 = 0LL;
      LODWORD(v30) = 83886077;
      v31 = 0LL;
      v13 = DpiDxgkDdiDisplayDetectControl((__int64)DeviceExtension, v12, v11, (unsigned int *)&v30);
      if ( v13 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v5 + 1128), v13);
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      AcquireMiniportListMutex();
      if ( (struct _DEVICE_OBJECT *)qword_1C01404B0 == a1 )
      {
        LOBYTE(word_1C014049C) = 0;
        qword_1C01404B0 = 0LL;
      }
      if ( (struct _DEVICE_OBJECT *)qword_1C01404A8 == a1 )
      {
        word_1C014049C = 0;
        qword_1C01404A8 = 0LL;
      }
      _InterlockedExchange64(&qword_1C01404D8, 0LL);
      KeReleaseMutex(Mutex, 0);
      if ( (DeviceExtension[3920] & 1) != 0 )
      {
        DpiPnpNotifyGdi((__int64)a1, 0, (__int64)started, v8, 1, (__int64)a2);
      }
      else
      {
        DxgkCompletePnPTransition(started);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    }
    else
    {
      DxgkCompletePnPTransition(started);
    }
    IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2744), 0);
    if ( *((_QWORD *)DeviceExtension + 346) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2760), 0);
    }
    if ( DeviceExtension[5680] )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 354, 0);
      RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 354);
    }
    if ( *((_QWORD *)DeviceExtension + 348) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2776), 0);
    }
    if ( *((_QWORD *)DeviceExtension + 352) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2808), 0);
    }
    if ( *((_QWORD *)DeviceExtension + 354) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2824), 0);
    }
    if ( *((_QWORD *)DeviceExtension + 358) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2856), 0);
    }
    if ( *((_QWORD *)DeviceExtension + 356) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2840), 0);
    }
    if ( *((_QWORD *)DeviceExtension + 360) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2872), 0);
    }
    if ( *((_QWORD *)DeviceExtension + 350) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(DeviceExtension + 2792), 0);
    }
    if ( DeviceExtension[1152] && dword_1C01407F4 != -1 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3320), 1u);
      v14 = 0;
      v15 = (__int64 *)*((_QWORD *)DeviceExtension + 458);
      if ( *((_DWORD *)DeviceExtension + 920) )
      {
        v16 = *((_QWORD *)DeviceExtension + 458);
        do
        {
          if ( *v15 == v16 )
          {
            break;
          }
          if ( *((_DWORD *)v15 + 126) == dword_1C01407F4 )
          {
            v17 = (__int128 *)v15[116];
            if ( v17 )
            {
              xmmword_1C0140770 = *v17;
              xmmword_1C0140780 = v17[1];
              xmmword_1C0140790 = v17[2];
              xmmword_1C01407A0 = v17[3];
              xmmword_1C01407B0 = v17[4];
              xmmword_1C01407C0 = v17[5];
              xmmword_1C01407D0 = v17[6];
              xmmword_1C01407E0 = v17[7];
              v16 = *((_QWORD *)DeviceExtension + 458);
            }
          }
          v15 = (__int64 *)*v15;
          ++v14;
        }
        while ( v14 < *((_DWORD *)DeviceExtension + 920) );
      }
      ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3320));
      KeLeaveCriticalRegion();
    }
    DpiFdoDestroyRelatedObjects((__int64)a1, a2);
    DpiBrightnessStopDevice(a1);
    DpiDestroyBlockList((__int64)DeviceExtension);
    if ( *((_DWORD *)DeviceExtension + 1000) != 3 )
    {
      v18 = (DXGADAPTER *)*((_QWORD *)DeviceExtension + 489);
      if ( v18 && *((_DWORD *)v18 + 50) != 2 && *((_DWORD *)v18 + 50) != 4 )
      {
        DXGADAPTER::Stop(v18, 0, 0);
      }
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::NotifyAdapterRemoval(Global);
    }
    KeSetEvent((PRKEVENT)(DeviceExtension + 3544), 0, 0);
  }
  else
  {
    v32[0] = 0x4000000006LL;
    HIDWORD(v32[6]) = (unsigned int)a1 & 0xFFFF00;
    memset(&v32[1], 0, 36);
    LODWORD(v32[6]) = 36;
    v32[7] = 0LL;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v32, 0x200000000LL);
  }
  IsDevicePresent = DpiFdoIsDevicePresent((__int64)DeviceExtension, v29);
  v22 = v29[0];
  v23 = -1073741637;
  if ( IsDevicePresent < 0 )
  {
    v22 = 1;
  }
  v24 = 0x200000000LL;
  if ( DeviceExtension[1152] )
  {
    if ( v22 )
    {
      v25 = DpiFdoStopDeviceAndReleasePostDisplayOwnership((__int64)a1);
      v33[0] = 30;
      v23 = v25;
      v35 = 0LL;
      v33[1] = 72;
      v6 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
      v39 = *((_QWORD *)DeviceExtension + 334);
      v34 = 0LL;
      memset(&v33[2], 0, 24);
      v36 = 98LL;
      v37 = v25;
      v38 = 0;
      if ( v6 && *((_DWORD *)DeviceExtension + 5) == 2 )
      {
        v26 = *((_QWORD *)DeviceExtension + 718);
      }
      else
      {
        v26 = 0x200000000LL;
      }
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v33, v26);
      if ( v23 < 0 || DWORD2(xmmword_1C0140760) != dword_1C01407F4 )
      {
        memset(&xmmword_1C0140770, 0, 0x80uLL);
      }
    }
    else
    {
      dword_1C01407F0 = 2;
    }
  }
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    DeviceExtension[3920] &= ~4u;
  }
  if ( v22 && v23 < 0 )
  {
    DpiDxgkDdiStopDevice(v5, *((_QWORD *)DeviceExtension + 6), v21);
  }
  if ( *((_QWORD *)DeviceExtension + 171) )
  {
    DpiFdoDisconnectInterrupt((__int64)a1);
  }
  v27 = (POHANDLE)*((_QWORD *)DeviceExtension + 61);
  if ( v27 )
  {
    PoFxUnregisterDevice(v27);
    *(_QWORD *)(*((_QWORD *)DeviceExtension + 489) + 3032LL) = 0LL;
    *((_QWORD *)DeviceExtension + 61) = 0LL;
  }
  memset(v32, 0, 0x48uLL);
  v32[0] = 0x4000000006LL;
  memset(&v32[1], 0, 36);
  LODWORD(v32[6]) = 36;
  HIDWORD(v32[6]) = (unsigned int)a1 & 0xFFFF00;
  v32[7] = 1LL;
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v24 = *((_QWORD *)DeviceExtension + 718);
  }
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v32, v24);
}

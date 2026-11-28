/*
 * XREFs of USBPORT_CreateRootHubPdo @ 0x1C00369F0
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C00025D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000804C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001237C (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0014B50 (USBPORT_AllocDeviceHandle.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_Core_InitIoRequestCount @ 0x1C00337D4 (USBPORT_Core_InitIoRequestCount.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C00353D4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_ComputeRootHubDeviceCaps @ 0x1C00362B4 (USBPORT_ComputeRootHubDeviceCaps.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C00374A0 (USBPORT_InitRootHubDeviceHandle.c)
 */

__int64 __fastcall USBPORT_CreateRootHubPdo(__int64 a1, PDEVICE_OBJECT *a2)
{
  ULONG_PTR v2; // r15
  ULONG v5; // ebx
  _WORD *Pool2; // rsi
  __int64 v7; // rcx
  int RootHubPdoName; // edi
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rdx
  __int64 DeviceExtension; // rbx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  char *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  char *v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rcx
  __m128i si128; // xmm0
  __int64 v28; // rdx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING DeviceName; // [rsp+48h] [rbp-28h] BYREF
  __int128 v32; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v32 = 0LL;
  DeviceName = 0LL;
  v5 = 0;
  Pool2 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  while ( 1 )
  {
    DeviceObject = 0LL;
    RootHubPdoName = USBPORT_MakeRootHubPdoName(v7, &DeviceName, v5);
    if ( RootHubPdoName < 0 )
      return (unsigned int)RootHubPdoName;
    ++v5;
    RootHubPdoName = IoCreateDevice(
                       **(PDRIVER_OBJECT **)(v2 + 1096),
                       0x1C00u,
                       &DeviceName,
                       0x2Au,
                       0x100u,
                       0,
                       &DeviceObject);
    RtlFreeUnicodeString(&DeviceName);
    if ( RootHubPdoName != -1073741771 )
    {
      if ( RootHubPdoName < 0 )
        return (unsigned int)RootHubPdoName;
      v9 = DeviceObject;
      *a2 = DeviceObject;
      v10 = *(_QWORD *)(a1 + 64);
      DeviceExtension = (__int64)v9->DeviceExtension;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 1329877106;
        *(_QWORD *)(v12 + 8) = DeviceObject;
        *(_QWORD *)(v12 + 16) = DeviceExtension;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      *(_DWORD *)DeviceExtension = 1329877074;
      *(_QWORD *)(DeviceExtension + 16) = a1;
      USBPORT_Core_InitIoRequestCount((__int64)DeviceObject);
      USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, DeviceExtension + 688, DeviceExtension, 1919109202, 0);
      USBPORT_ComputeRootHubDeviceCaps(a1, (__int64)DeviceObject);
      *(_DWORD *)(DeviceExtension + 64) = 0;
      v13 = USBPORT_AllocDeviceHandle(a1);
      *(_QWORD *)(DeviceExtension + 1024) = v13;
      if ( v13 )
      {
        *(_BYTE *)(DeviceExtension + 1040) = 0;
        (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v32);
        v14 = ((unsigned int)v32 >> 3) + 1;
        v15 = 2 * v14 + 50;
        if ( 2 * v14 != -50 )
        {
          Pool2 = (_WORD *)ExAllocatePool2(64LL, v15, 1885500277LL);
          if ( Pool2 )
          {
            v16 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v16 + 40) )
            {
              v17 = *(_QWORD *)(v16 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
              *(_QWORD *)(v17 + 16) = v15;
              *(_QWORD *)(v17 + 24) = v14;
              *(_DWORD *)v17 = 1396992114;
              *(_QWORD *)(v17 + 8) = Pool2;
            }
            *(_QWORD *)(DeviceExtension + 1080) = Pool2;
            *(_QWORD *)(DeviceExtension + 1048) = Pool2;
            *(_OWORD *)Pool2 = RH_DeviceDescriptor;
            Pool2[8] = word_1C004A5A8;
            if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
            {
              *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 2LL) = 512;
              *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1048) + 7LL) = 64;
            }
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 8LL) = *(_WORD *)(v2 + 1364);
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 10LL) = *(_WORD *)(v2 + 1366);
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 12LL) = *(unsigned __int8 *)(v2 + 1368);
            v18 = (char *)(Pool2 + 9);
            *(_QWORD *)(DeviceExtension + 1056) = Pool2 + 9;
            v19 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v19 + 40) )
            {
              v20 = *(_QWORD *)(v19 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
              *(_DWORD *)v20 = 1396926578;
              *(_QWORD *)(v20 + 8) = Pool2 + 9;
              *(_QWORD *)(v20 + 16) = 0LL;
              *(_QWORD *)(v20 + 24) = 0LL;
              v18 = *(char **)(DeviceExtension + 1056);
            }
            *(_OWORD *)v18 = RH_ConfigurationDescriptor;
            *((_QWORD *)v18 + 2) = 0x8038105070000LL;
            v18[24] = 10;
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1056) + 22LL) = ((unsigned int)v32 >> 3) + 1;
            if ( *(_BYTE *)(v2 + 5777) )
              *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1056) + 16LL) = 1;
            v21 = (char *)Pool2 + 43;
            *(_QWORD *)(DeviceExtension + 1064) = (char *)Pool2 + 43;
            v22 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v22 + 40) )
            {
              v23 = *(_QWORD *)(v22 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
              *(_DWORD *)v23 = 1397254258;
              *(_QWORD *)(v23 + 8) = v21;
              *(_QWORD *)(v23 + 16) = 0LL;
              *(_QWORD *)(v23 + 24) = 0LL;
              v21 = *(char **)(DeviceExtension + 1064);
            }
            *(_DWORD *)v21 = RH_HubDescriptor;
            v24 = 0;
            *((_WORD *)v21 + 2) = 0;
            v21[6] = 0;
            **(_BYTE **)(DeviceExtension + 1064) = 2 * v14 + 7;
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 2LL) = v32;
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1064) + 3LL) = WORD2(v32);
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 5LL) = BYTE8(v32);
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 6LL) = BYTE12(v32);
            if ( v14 )
            {
              v25 = 0LL;
              do
              {
                v26 = v14 + v24++;
                *(_BYTE *)(v25 + *(_QWORD *)(DeviceExtension + 1064) + 7) = 0;
                ++v25;
                *(_BYTE *)(v26 + *(_QWORD *)(DeviceExtension + 1064) + 7) = -1;
              }
              while ( v24 < v14 );
            }
            RootHubPdoName = USBPORT_InitRootHubDeviceHandle(
                               a1,
                               *(_QWORD *)(DeviceExtension + 1048),
                               *(_QWORD *)(DeviceExtension + 1024));
            if ( RootHubPdoName >= 0 )
            {
              USBPORT_SetDeviceHandleState(a1, *(_QWORD *)(DeviceExtension + 1024), 4, 13);
              DeviceObject->StackSize = *(_BYTE *)(a1 + 76);
              *(_BYTE *)(DeviceExtension + 1116) = 0;
              KeInitializeSemaphore((PRKSEMAPHORE)(DeviceExtension + 1120), 1, 1);
              si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
              RootHubPdoName = 0;
              *(__m128i *)(DeviceExtension + 100) = si128;
              *(__m128i *)(DeviceExtension + 76) = si128;
              DeviceObject->Flags |= 0x2000u;
              DeviceObject->Flags &= ~0x80u;
              return (unsigned int)RootHubPdoName;
            }
            goto LABEL_27;
          }
        }
        Pool2 = 0LL;
      }
      RootHubPdoName = -1073741670;
LABEL_27:
      v28 = *(_QWORD *)(DeviceExtension + 1024);
      if ( v28 )
      {
        USBPORT_DeleteDeviceHandle(a1, v28, 0xCu);
        *(_QWORD *)(DeviceExtension + 1024) = 0LL;
      }
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0x70627375u);
      if ( DeviceObject )
        IoDeleteDevice(DeviceObject);
      *a2 = 0LL;
      return (unsigned int)RootHubPdoName;
    }
  }
}

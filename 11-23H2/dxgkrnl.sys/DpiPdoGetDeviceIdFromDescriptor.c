/*
 * XREFs of DpiPdoGetDeviceIdFromDescriptor
 * Callers:
 *     DpiPdoAddPdo
 * Callees:
 *     DpiIsValidEdid
 *     memmove
 *     memset
 *     MonitorGetMonitorDescriptorIDs
 */

__int64 __fastcall DpiPdoGetDeviceIdFromDescriptor(PDEVICE_OBJECT a1, __int64 a2)
{
  char *DeviceExtension; // rbx
  unsigned int MonitorDescriptorIDs; // esi
  __int64 v5; // r14
  __int64 v6; // rcx
  SIZE_T v7; // rdx
  PVOID Pool2; // rax
  _OWORD *v9; // rdi
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _OWORD *v15; // rbx
  __int128 v16; // xmm1

  DeviceExtension = (char *)a1->DeviceExtension;
  MonitorDescriptorIDs = 0;
  v5 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  if ( *((_DWORD *)DeviceExtension + 124) != 1
    || *(_QWORD *)(a2 + 8)
    || (MonitorDescriptorIDs = MonitorGetMonitorDescriptorIDs(
                                 *(_QWORD *)(v5 + 3912),
                                 *((_DWORD *)DeviceExtension + 126),
                                 (struct _DXGK_GENERIC_DESCRIPTOR *)(DeviceExtension + 512)),
        (MonitorDescriptorIDs & 0x80000000) != 0) )
  {
    v6 = *(_QWORD *)(a2 + 8);
    if ( v6 && (*((_DWORD *)DeviceExtension + 124) != 1 || DpiIsValidEdid(v6)) )
    {
      v7 = *(unsigned int *)(a2 + 4);
      *((_DWORD *)DeviceExtension + 231) = v7;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'trpD');
      *((_QWORD *)DeviceExtension + 116) = Pool2;
      if ( Pool2 )
      {
        v9 = *(_OWORD **)(a2 + 8);
        memmove(Pool2, v9, *(unsigned int *)(a2 + 4));
        v10 = *((_DWORD *)DeviceExtension + 124);
        if ( v10 == 1 )
        {
          MonitorGetMonitorDescriptorIDs(
            *(_QWORD *)(v5 + 3912),
            *((_DWORD *)DeviceExtension + 126),
            (struct _DXGK_GENERIC_DESCRIPTOR *)(DeviceExtension + 512));
          return MonitorDescriptorIDs;
        }
        v13 = 2LL;
        if ( v10 == 2 )
        {
          v14 = 3LL;
          v15 = DeviceExtension + 512;
          do
          {
            *v15 = *v9;
            v15[1] = v9[1];
            v15[2] = v9[2];
            v15[3] = v9[3];
            v15[4] = v9[4];
            v15[5] = v9[5];
            v15[6] = v9[6];
            v15 += 8;
            v16 = v9[7];
            v9 += 8;
            *(v15 - 1) = v16;
            --v14;
          }
          while ( v14 );
          *v15 = *v9;
          *((_QWORD *)v15 + 2) = *((_QWORD *)v9 + 2);
          return MonitorDescriptorIDs;
        }
        v12 = -1073741823LL;
        MonitorDescriptorIDs = -1073741823;
      }
      else
      {
        MonitorDescriptorIDs = -1073741801;
        v12 = -1073741801LL;
        v13 = 6LL;
      }
    }
    else
    {
      memset(DeviceExtension + 512, 0, 0x198uLL);
      v12 = -1073741823LL;
      MonitorDescriptorIDs = -1073741823;
      v13 = 4LL;
    }
    WdLogSingleEntry1(v13, v12);
    return MonitorDescriptorIDs;
  }
  return 0LL;
}

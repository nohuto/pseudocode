/*
 * XREFs of Crashdump_InitializeDeviceContext
 * Callers:
 *     Crashdump_UcxEvtGetDumpData
 * Callees:
 *     Crashdump_Endpoint_Initialize
 *     Crashdump_UsbDevice_Initialize
 *     DeviceSlot_LocateDeviceByPortPath
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

__int64 __fastcall Crashdump_InitializeDeviceContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v9; // r15
  _OWORD *DeviceContextBufferVA; // r13
  PVOID Pool2; // rdi
  __int64 v12; // r14
  bool v13; // zf
  PVOID v14; // rax
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  v16 = 0LL;
  v8 = DeviceSlot_LocateDeviceByPortPath(a1, a4, &v16);
  if ( v8 >= 0 )
  {
    v9 = v16;
    DeviceContextBufferVA = (_OWORD *)XilUsbDevice_GetDeviceContextBufferVA(v16);
    v8 = Crashdump_UsbDevice_Initialize(
           a5,
           a2,
           (_BYTE *)a3,
           *(_BYTE *)(v9 + 135),
           DeviceContextBufferVA,
           v9,
           *(_DWORD *)(a4 + 4));
    if ( v8 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'CCHX');
      if ( Pool2 )
      {
        v8 = Crashdump_Endpoint_Initialize(
               (__int64)Pool2,
               a2,
               a5,
               1,
               0,
               (__int64)DeviceContextBufferVA,
               *(_QWORD *)(a5 + 64));
        if ( v8 < 0 )
        {
LABEL_14:
          ExFreePoolWithTag(Pool2, 'CCHX');
        }
        else
        {
          *(_QWORD *)(a5 + 120) = Pool2;
          if ( a3 )
          {
            v12 = 0LL;
            if ( *(_DWORD *)a3 )
            {
              while ( 1 )
              {
                v17 = *(_QWORD *)(a3 + 8);
                v13 = *(_QWORD *)(v9
                                + 8LL
                                * ((*(unsigned __int8 *)(v17 + 8 * v12) >> 7) + 2 * (*(_BYTE *)(v17 + 8 * v12) & 0x7Fu))
                                + 168) == 0LL;
                LODWORD(v16) = (*(unsigned __int8 *)(v17 + 8 * v12) >> 7) + 2 * (*(_BYTE *)(v17 + 8 * v12) & 0x7F);
                if ( v13 )
                {
                  return (unsigned int)-1073741811;
                }
                v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'CCHX');
                Pool2 = v14;
                if ( !v14 )
                {
                  return (unsigned int)-1073741670;
                }
                v8 = Crashdump_Endpoint_Initialize(
                       (__int64)v14,
                       a2,
                       a5,
                       v16,
                       *(_DWORD *)(v17 + 8 * v12 + 4),
                       (__int64)DeviceContextBufferVA,
                       *(_QWORD *)(a5 + 64));
                if ( v8 < 0 )
                {
                  goto LABEL_14;
                }
                v12 = (unsigned int)(v12 + 1);
                *(_QWORD *)(a5 + 8LL * (unsigned int)v16 + 112) = Pool2;
                if ( (unsigned int)v12 >= *(_DWORD *)a3 )
                {
                  return (unsigned int)v8;
                }
              }
            }
          }
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v8;
}

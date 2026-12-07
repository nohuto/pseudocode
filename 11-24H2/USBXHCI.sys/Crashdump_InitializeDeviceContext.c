/*
 * XREFs of Crashdump_InitializeDeviceContext
 * Callers:
 *     Crashdump_UcxEvtGetDumpData
 * Callees:
 *     Crashdump_Endpoint_Initialize
 *     Crashdump_UsbDevice_Initialize
 *     DeviceSlot_LocateDeviceByPortPath
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 */

__int64 __fastcall Crashdump_InitializeDeviceContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // rcx
  _OWORD *DeviceContextBufferVA; // rax
  char v12; // r9
  __int64 v13; // rsi
  PVOID Pool2; // rdi
  __int64 i; // rsi
  __int64 v16; // rax
  bool v17; // zf
  __int64 v18; // r15
  PVOID v19; // rax
  int v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+40h] [rbp-48h] BYREF
  _OWORD *v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]

  v22 = 0LL;
  v8 = DeviceSlot_LocateDeviceByPortPath(a1, a4, &v22);
  if ( v8 >= 0 )
  {
    v9 = v22;
    v10 = v22 + 624;
    if ( !*(_BYTE *)(v22 + 665) )
    {
      v10 = v22 + 616;
    }
    DeviceContextBufferVA = (_OWORD *)XilCoreUsbDevice_GetDeviceContextBufferVA(v10);
    v12 = *(_BYTE *)(v9 + 143);
    v13 = (__int64)DeviceContextBufferVA;
    v21 = *(_DWORD *)(a4 + 4);
    v23 = DeviceContextBufferVA;
    v8 = Crashdump_UsbDevice_Initialize(a5, a2, (_BYTE *)a3, v12, DeviceContextBufferVA, v9, v21);
    if ( v8 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'CCHX');
      if ( Pool2 )
      {
        v8 = Crashdump_Endpoint_Initialize((__int64)Pool2, a2, a5, 1, 0, v13, *(_QWORD *)(a5 + 64));
        if ( v8 < 0 )
        {
LABEL_16:
          ExFreePoolWithTag(Pool2, 'CCHX');
        }
        else
        {
          *(_QWORD *)(a5 + 120) = Pool2;
          if ( a3 )
          {
            for ( i = 0LL; (unsigned int)i < *(_DWORD *)a3; i = (unsigned int)(i + 1) )
            {
              v24 = *(_QWORD *)(a3 + 8);
              v16 = (*(unsigned __int8 *)(v24 + 8 * i) >> 7) + 2 * (*(_BYTE *)(v24 + 8 * i) & 0x7Fu);
              v17 = *(_QWORD *)(v9 + 8 * v16 + 176) == 0LL;
              LODWORD(v22) = (*(unsigned __int8 *)(v24 + 8 * i) >> 7) + 2 * (*(_BYTE *)(v24 + 8 * i) & 0x7F);
              v18 = (unsigned int)v16;
              if ( v17 )
              {
                return (unsigned int)-1073741811;
              }
              v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'CCHX');
              Pool2 = v19;
              if ( !v19 )
              {
                return (unsigned int)-1073741670;
              }
              v8 = Crashdump_Endpoint_Initialize(
                     (__int64)v19,
                     a2,
                     a5,
                     v22,
                     *(_DWORD *)(v24 + 8 * i + 4),
                     (__int64)v23,
                     *(_QWORD *)(a5 + 64));
              if ( v8 < 0 )
              {
                goto LABEL_16;
              }
              *(_QWORD *)(a5 + 8 * v18 + 112) = Pool2;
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

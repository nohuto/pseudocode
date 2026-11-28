/*
 * XREFs of PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C0073CB8
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C0072C94 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9DC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0073C08 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 *     PciFpbpConfigureDeviceBusNumbers @ 0x1C0073E30 (PciFpbpConfigureDeviceBusNumbers.c)
 *     PciFpbpRequestBusNumbers @ 0x1C0073FF8 (PciFpbpRequestBusNumbers.c)
 *     PciFindResourceHintBySlot @ 0x1C00790AC (PciFindResourceHintBySlot.c)
 */

__int64 __fastcall PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(__int64 a1, _DWORD **a2, __int64 a3)
{
  unsigned int v6; // eax
  __int64 ResourceHintBySlot; // rdx
  unsigned int v8; // esi
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int *v14; // r15
  unsigned int v15; // esi
  unsigned int v16; // r12d
  int v17; // edi
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h]
  unsigned int v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+44h] [rbp-1Ch]
  int v22; // [rsp+48h] [rbp-18h]

  v19 = a1;
  if ( *(_DWORD *)(a1 + 32) != 1 )
    return 3221225485LL;
  v6 = PciFpbpComputeAverageBusNumberForChildrenBridge(a2);
  ResourceHintBySlot = 0LL;
  v8 = v6;
  v9 = *((_QWORD *)*a2 + 119);
  if ( v9 )
    ResourceHintBySlot = PciFindResourceHintBySlot(v9, *(unsigned int *)(a3 + 32));
  v10 = *(_DWORD *)(a3 + 1384);
  v11 = 1;
  if ( v10 < 7 )
    v11 = 63 - 9 * v10;
  v12 = 1;
  if ( ResourceHintBySlot )
    v12 = *(unsigned __int8 *)(ResourceHintBySlot + 73);
  if ( (_bittest64((const signed __int64 *)(a3 + 1408), 0x27u)
     || !ResourceHintBySlot
     || *(_DWORD *)(ResourceHintBySlot + 88))
    && (v12 <= v8 || v12 <= v11)
    && (!(unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() || v12 <= v8) )
  {
    v21 = v12;
    v22 = 1;
    v13 = 3;
    if ( v8 > v11 )
      v8 = v11;
    v20 = v8;
  }
  else
  {
    v20 = v12;
    v13 = 2;
    v21 = 1;
  }
  v18 = 0;
  v14 = &v20;
  v15 = 0;
  while ( 1 )
  {
    v16 = *v14;
    v17 = PciFpbpRequestBusNumbers(v19, 0, 0, *v14, (__int64)&v18, 1);
    if ( v17 >= 0 )
      break;
    ++v15;
    ++v14;
    if ( v15 >= v13 )
      return (unsigned int)-1073741823;
  }
  if ( !v16 )
    return (unsigned int)-1073741823;
  PciFpbpConfigureDeviceBusNumbers(a2, a3, v18, v16 + v18 - 1);
  _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 2uLL);
  return (unsigned int)v17;
}

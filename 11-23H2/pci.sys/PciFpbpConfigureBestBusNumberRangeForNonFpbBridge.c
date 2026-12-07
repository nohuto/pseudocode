/*
 * XREFs of PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers
 * Callees:
 *     __security_check_cookie
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage
 *     PciFindResourceHintBySlot
 *     PciFpbpComputeAverageBusNumberForChildrenBridge
 *     PciFpbpConfigureDeviceBusNumbers
 *     PciFpbpRequestBusNumbers
 */

__int64 __fastcall PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(_DWORD *a1, _DWORD **a2, __int64 a3)
{
  unsigned int v6; // eax
  __int64 *ResourceHintBySlot; // rdx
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
  _DWORD *v19; // [rsp+38h] [rbp-28h]
  unsigned int v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+44h] [rbp-1Ch]
  int v22; // [rsp+48h] [rbp-18h]

  v19 = a1;
  if ( a1[8] != 1 )
  {
    return 3221225485LL;
  }
  v6 = PciFpbpComputeAverageBusNumberForChildrenBridge(a2);
  ResourceHintBySlot = 0LL;
  v8 = v6;
  v9 = *((_QWORD *)*a2 + 119);
  if ( v9 )
  {
    ResourceHintBySlot = PciFindResourceHintBySlot(v9, *(_DWORD *)(a3 + 32));
  }
  v10 = *(_DWORD *)(a3 + 1384);
  v11 = 1;
  if ( v10 < 7 )
  {
    v11 = 63 - 9 * v10;
  }
  v12 = 1;
  if ( ResourceHintBySlot )
  {
    v12 = *((unsigned __int8 *)ResourceHintBySlot + 73);
  }
  if ( (_bittest64((const signed __int64 *)(a3 + 1408), 0x27u)
     || !ResourceHintBySlot
     || *((_DWORD *)ResourceHintBySlot + 22))
    && (v12 <= v8 || v12 <= v11)
    && (!(unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() || v12 <= v8) )
  {
    v21 = v12;
    v22 = 1;
    v13 = 3;
    if ( v8 > v11 )
    {
      v8 = v11;
    }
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
    v17 = PciFpbpRequestBusNumbers(v19, 0LL, 0, *v14, &v18, 1);
    if ( v17 >= 0 )
    {
      break;
    }
    ++v15;
    ++v14;
    if ( v15 >= v13 )
    {
      return (unsigned int)-1073741823;
    }
  }
  if ( !v16 )
  {
    return (unsigned int)-1073741823;
  }
  PciFpbpConfigureDeviceBusNumbers((__int64)a2, a3, v18, v16 + v18 - 1);
  _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 2uLL);
  return (unsigned int)v17;
}

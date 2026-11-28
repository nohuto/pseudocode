/*
 * XREFs of PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00700DC
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C006F260 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciFindResourceHintBySlot @ 0x1C0056D90 (PciFindResourceHintBySlot.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0070034 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 *     PciFpbpConfigureDeviceBusNumbers @ 0x1C0070248 (PciFpbpConfigureDeviceBusNumbers.c)
 *     PciFpbpRequestBusNumbers @ 0x1C007040C (PciFpbpRequestBusNumbers.c)
 */

__int64 __fastcall PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(__int64 a1, _DWORD **a2, __int64 a3)
{
  int v5; // r13d
  unsigned int v7; // eax
  __int64 *ResourceHintBySlot; // r8
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ebp
  unsigned int *v15; // r14
  unsigned int v16; // esi
  unsigned int v17; // r15d
  int v18; // edi
  unsigned int v19; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-50h] BYREF
  int v21; // [rsp+3Ch] [rbp-4Ch]
  int v22; // [rsp+40h] [rbp-48h]

  v5 = a1;
  if ( *(_DWORD *)(a1 + 32) != 1 )
    return 3221225485LL;
  v7 = PciFpbpComputeAverageBusNumberForChildrenBridge(a2);
  ResourceHintBySlot = 0LL;
  v9 = v7;
  v10 = *((_QWORD *)*a2 + 119);
  if ( v10 )
    ResourceHintBySlot = PciFindResourceHintBySlot(v10, *(_DWORD *)(a3 + 32));
  v11 = *(_DWORD *)(a3 + 1384);
  v12 = 1;
  if ( v11 < 7 )
    v12 = 63 - 9 * v11;
  v13 = 1;
  if ( ResourceHintBySlot )
    v13 = *((unsigned __int8 *)ResourceHintBySlot + 71);
  if ( (_bittest64((const signed __int64 *)(a3 + 1408), 0x27u)
     || !ResourceHintBySlot
     || *((_DWORD *)ResourceHintBySlot + 21))
    && (v13 <= v9 || v13 <= v12) )
  {
    v21 = v13;
    v22 = 1;
    v14 = 3;
    if ( v9 > v12 )
      v9 = v12;
    v20 = v9;
  }
  else
  {
    v20 = v13;
    v14 = 2;
    v21 = 1;
  }
  v19 = 0;
  v15 = &v20;
  v16 = 0;
  while ( 1 )
  {
    v17 = *v15;
    v18 = PciFpbpRequestBusNumbers(v5, 0, 0, *v15, (__int64)&v19, 1);
    if ( v18 >= 0 )
      break;
    ++v16;
    ++v15;
    if ( v16 >= v14 )
      return (unsigned int)-1073741823;
  }
  if ( !v17 )
    return (unsigned int)-1073741823;
  PciFpbpConfigureDeviceBusNumbers(a2, a3, v19, v17 + v19 - 1);
  _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 2uLL);
  return (unsigned int)v18;
}

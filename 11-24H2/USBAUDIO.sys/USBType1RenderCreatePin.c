/*
 * XREFs of USBType1RenderCreatePin
 * Callers:
 *     <none>
 * Callees:
 *     USBType1AsyncEndpointInitialize
 *     USBType1Create1MsecBuffers
 *     USBType1NeedLockDelay
 *     USBType1PinFormatChange
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBType1RenderCreatePin(PVOID *PointerToPointerToItem)
{
  char v2; // bp
  char v3; // dl
  _QWORD *v4; // r14
  __int64 v5; // rsi
  __int64 v6; // r15
  int v7; // ebx
  _NPAGED_LOOKASIDE_LIST *Pool2; // rax
  SIZE_T Size; // [rsp+20h] [rbp-58h]

  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      Size,
      8u,
      0x19u,
      (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
  }
  v4 = PointerToPointerToItem[2];
  v5 = v4[19];
  v6 = v4[18];
  v7 = USBType1Create1MsecBuffers((__int64)PointerToPointerToItem);
  if ( v7 >= 0 )
  {
    *(_BYTE *)(v5 + 112) = *(_QWORD *)(v6 + 176) != 0LL;
    *(_BYTE *)(v5 + 115) = USBType1NeedLockDelay((__int64)v4);
    Pool2 = (_NPAGED_LOOKASIDE_LIST *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'AbxE');
    *(_QWORD *)(v5 + 152) = Pool2;
    if ( Pool2 )
    {
      ExInitializeNPagedLookasideList(
        Pool2,
        USBType1AllocateRequest,
        (PFREE_FUNCTION)USBType1FreeRequest,
        0x200u,
        *(char *)(*(_QWORD *)(v4[2] + 40LL) + 76LL) + 8LL,
        'AbxE',
        0x32u);
      v7 = KsAddItemToObjectBag(PointerToPointerToItem[1], *(PVOID *)(v5 + 152), ExFreePool);
      if ( v7 < 0 )
      {
        ExFreePool(*(PVOID *)(v5 + 152));
      }
      else
      {
        v7 = USBType1PinFormatChange(PointerToPointerToItem);
      }
    }
    if ( !*(_BYTE *)(v5 + 112) )
    {
LABEL_17:
      if ( v7 >= 0 )
      {
        return (unsigned int)v7;
      }
      goto LABEL_18;
    }
    if ( v7 >= 0 )
    {
      *(_DWORD *)(v5 + 880) = *((_DWORD *)v4 + 26);
      v7 = USBType1AsyncEndpointInitialize((__int64)PointerToPointerToItem);
      goto LABEL_17;
    }
  }
LABEL_18:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v2 = 0;
  }
  if ( v2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      Size,
      8u,
      0x1Au,
      (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
  }
  return (unsigned int)v7;
}

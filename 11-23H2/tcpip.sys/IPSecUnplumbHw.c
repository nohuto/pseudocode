/*
 * XREFs of IPSecUnplumbHw
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeallocateOffloadSaDelete
 *     IPSecTaskOffloadDeleteSa
 *     IPSecUninitOffloadParams
 *     WfpErrorToNtStatus
 *     WfpNamedPoolFree
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

__int64 __fastcall IPSecUnplumbHw(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r10
  volatile signed __int32 *v5; // rax
  int v7; // [rsp+28h] [rbp-10h]
  _DWORD *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  PVOID v10; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1[4];
  v10 = a1;
  v8 = (_DWORD *)v1;
  v2 = *(_QWORD *)(v1 + 16);
  v9 = a1[2];
  v3 = IPSecTaskOffloadDeleteSa(v9, v2);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      v7 = WfpErrorToNtStatus(v3);
      WPP_SF_qDD(
        *(_QWORD *)(v4 + 24),
        0x12u,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_QWORD *)(v1 + 8),
        *(_DWORD *)(*(_QWORD *)(v2 + 56) + 8LL),
        v7);
    }
    if ( *(_DWORD *)(v1 + 28) == 4 )
    {
      _InterlockedIncrement(&dword_1C021E660);
    }
    else
    {
      _InterlockedIncrement(&dword_1C021E664);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 4u
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_qD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
      *(_QWORD *)(v1 + 8),
      *(_DWORD *)(*(_QWORD *)(v2 + 56) + 8LL));
  }
  _InterlockedDecrement(&dword_1C021E578);
  v5 = (volatile signed __int32 *)&unk_1C021E650;
  if ( v8[7] != 4 )
  {
    v5 = (volatile signed __int32 *)&unk_1C021E654;
  }
  _InterlockedDecrement(v5);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 68));
  IPSecUninitOffloadParams((__int64)v8);
  WfpNamedPoolFree('OotI', (PVOID *)&v8);
  return IPSecDeallocateOffloadSaDelete(&v10, (PVOID *)&v9);
}

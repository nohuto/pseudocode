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

__int64 __fastcall IPSecUnplumbHw(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r10
  volatile signed __int32 *v7; // rax
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+28h] [rbp-10h]
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  PVOID v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1[4];
  v14 = a1;
  v12 = (_DWORD *)v3;
  v4 = *(_QWORD *)(v3 + 16);
  LOBYTE(a3) = *(_BYTE *)(v3 + 32);
  v13 = a1[2];
  v5 = IPSecTaskOffloadDeleteSa(v13, v4, a3, *(unsigned int *)(v4 + 64));
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      v11 = WfpErrorToNtStatus(v5);
      v10 = *(_DWORD *)(*(_QWORD *)(v4 + 56) + 8LL);
      WPP_SF_qDD(
        *(_QWORD *)(v6 + 24),
        0x12u,
        (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
        *(_QWORD *)(v3 + 8),
        v10,
        v11);
    }
    if ( *(_DWORD *)(v3 + 28) == 4 )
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
    v9 = *(_DWORD *)(*(_QWORD *)(v4 + 56) + 8LL);
    WPP_SF_qD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
      *(_QWORD *)(v3 + 8),
      v9);
  }
  _InterlockedDecrement(&dword_1C021E578);
  v7 = (volatile signed __int32 *)&unk_1C021E650;
  if ( v12[7] != 4 )
  {
    v7 = (volatile signed __int32 *)&unk_1C021E654;
  }
  _InterlockedDecrement(v7);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 68));
  IPSecUninitOffloadParams((__int64)v12);
  WfpNamedPoolFree('OotI', (PVOID *)&v12);
  return IPSecDeallocateOffloadSaDelete(&v14, (PVOID *)&v13);
}

/*
 * XREFs of ?GetOutputDataPointer@CCrossProcessServerOutputEndpoint@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     ?IsValidOffset@CCrossProcessBaseEndpoint@@IEAA_N_J@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pxqxq_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessServerOutputEndpoint::GetOutputDataPointer(
        CCrossProcessServerOutputEndpoint *this,
        __int64 a2,
        struct AE_CURRENT_POSITION *a3,
        __int64 a4)
{
  int v4; // r13d
  CCrossProcessBaseEndpoint *v5; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rbp
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // r12d
  int v17; // edx
  unsigned int v18; // r8d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // edi
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // r10d
  __int64 v27; // rdi
  __int64 v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+30h] [rbp-38h]

  v4 = a2;
  *((_DWORD *)this + 5) = a2;
  v5 = (CCrossProcessServerOutputEndpoint *)((char *)this - 464);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 4) = 2;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer((__int64)this, a2, (__int64)this - 464, 9, a2, *((_DWORD *)this - 92), 0);
  }
  v8 = *((_QWORD *)this - 49);
  v9 = *(_DWORD *)(v8 + 164) & 1;
  if ( (*(_BYTE *)(v8 + 164) & 1) == 0 )
  {
    goto LABEL_24;
  }
  if ( !v4 )
  {
    goto LABEL_24;
  }
  v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 16LL), 0LL, 0LL);
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 24LL), 0LL, 0LL);
  if ( !CCrossProcessBaseEndpoint::IsValidOffset(v5, v10, (__int64)a3, a4)
    || !CCrossProcessBaseEndpoint::IsValidOffset(v5, v11, v12, v13)
    || v10 < v11 )
  {
    goto LABEL_24;
  }
  (*(void (__fastcall **)(CCrossProcessBaseEndpoint *, struct AE_CURRENT_POSITION *, __int64))(*(_QWORD *)v5 + 80LL))(
    v5,
    a3,
    v10);
  v15 = *((_QWORD *)this - 49);
  v16 = *((_DWORD *)this - 94) * v4;
  *((_OWORD *)this + 6) = *(_OWORD *)&a3->u64DevicePosition;
  *((_OWORD *)this + 7) = *(_OWORD *)&a3->u64PaddingFrames;
  *((_QWORD *)this + 16) = *(_QWORD *)&a3->f32FramesPerSecond;
  v17 = *(_DWORD *)(v15 + 4) + 1;
  v18 = **((_DWORD **)this - 49);
  v19 = 0;
  if ( v17 != *(_DWORD *)(*((_QWORD *)this - 48) + 132LL) )
  {
    v19 = v17;
  }
  if ( v19 == v18 )
  {
    v20 = (unsigned __int64)(v18 + 1 < *(_DWORD *)(*((_QWORD *)this - 48) + 132LL) ? v18 + 1 : 0) << 6;
    _InterlockedExchange(
      *((volatile __int32 **)this - 49),
      v18 + 1 < *(_DWORD *)(*((_QWORD *)this - 48) + 132LL) ? v18 + 1 : 0);
    *(_DWORD *)(v20 + *((_QWORD *)this - 43) + 52) = 1;
    if ( (byte_1400D09C1 & 1) != 0 )
    {
      v21 = (unsigned __int64)v18 << 6;
      LODWORD(v30) = v16;
      LODWORD(v29) = *(_DWORD *)(v21 + *((_QWORD *)this - 43) + 4);
      McTemplateU0pxqxq_EventWriteTransfer(v21, v20, v5, v10, v29, v11, v30);
    }
    CCrossProcessEndpointTraceLogger::Glitch(
      (__int64)this - 264,
      6u,
      (const unsigned __int16 *)"CpGlitchEvent::SERVER_OUTPUT_QUEUE_FULL_PACKET_DROP",
      v14);
  }
  v22 = *((unsigned int *)this - 78);
  if ( (unsigned int)v22 >= (int)v10 - (int)v11 )
  {
    v23 = v11 + v22 - v10;
  }
  else
  {
    v23 = v16;
  }
  v24 = *((_QWORD *)this - 48);
  v25 = *((unsigned int *)this - 78);
  a2 = v10 % v22;
  v26 = *(_DWORD *)(v24 + 160);
  v9 = v26 + (unsigned int)(v10 % v22);
  if ( v23 < v16 )
  {
    if ( (byte_1400D09C1 & 1) != 0 )
    {
      McTemplateU0pqqq_EventWriteTransfer(v9, v26 + (unsigned int)(v11 % v25), (__int64)v5, v9, v26 + v11 % v25, v16);
    }
    if ( v11 > 0 )
    {
      CCrossProcessEndpointTraceLogger::Glitch(
        (__int64)this - 264,
        7u,
        (const unsigned __int16 *)"CpGlitchEvent::SERVER_OUTPUT_READ_POINTER_OVERWRITE",
        v25);
    }
    if ( v23 )
    {
      *((_DWORD *)this + 22) = v23;
      *((_DWORD *)this + 4) = 1;
    }
LABEL_24:
    _InterlockedExchange((volatile __int32 *)this - 76, 1);
LABEL_25:
    v27 = *((_QWORD *)this - 44);
    goto LABEL_26;
  }
  if ( (unsigned int)v9 + v16 > *(_DWORD *)(v24 + 168) )
  {
    *((_DWORD *)this + 4) = 1;
    goto LABEL_25;
  }
  *((_DWORD *)this + 4) = 0;
  v27 = *((_QWORD *)this - 49) + (unsigned int)v9;
LABEL_26:
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v9, a2, (__int64)v5, 10, v4, 0, 0);
  }
  return v27;
}

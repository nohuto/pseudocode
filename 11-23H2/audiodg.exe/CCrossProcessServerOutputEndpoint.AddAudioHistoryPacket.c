/*
 * XREFs of ?AddAudioHistoryPacket@CCrossProcessServerOutputEndpoint@@UEAAJIUAE_CURRENT_POSITION@@W4APO_BUFFER_FLAGS@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidQueueIndex@CCrossProcessBaseEndpoint@@IEAA_NII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     McTemplateU0pqqx_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CCrossProcessServerOutputEndpoint::AddAudioHistoryPacket(
        CCrossProcessServerOutputEndpoint *this,
        int a2,
        struct AE_CURRENT_POSITION *a3,
        __int64 a4,
        void *Src)
{
  char *v5; // rdi
  int v6; // r15d
  __int64 v10; // rbp
  unsigned int v11; // r14d
  unsigned int v12; // esi
  CCrossProcessBaseEndpoint *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v17; // rdx
  unsigned int v18; // esi
  unsigned int v19; // r14d
  __int64 v20; // rcx
  void *v21; // rcx
  __int128 v22; // xmm0
  __int64 v23; // rcx
  __int128 v24; // xmm1
  __int64 v25; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (char *)this - 408;
  v6 = a4;
  if ( *(_DWORD *)(*((_QWORD *)this - 52) + 180LL) == -1 )
  {
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)this - 52) + 180LL), *(_DWORD *)(*(_QWORD *)v5 + 168LL));
  }
  v10 = *(unsigned int *)(*((_QWORD *)this - 52) + 188LL);
  v11 = *(_DWORD *)(*((_QWORD *)this - 52) + 184LL);
  v12 = *(_DWORD *)(*(_QWORD *)v5 + 148LL);
  if ( !CCrossProcessBaseEndpoint::IsValidQueueIndex(this, *(_DWORD *)(*((_QWORD *)this - 52) + 188LL), v12, a4) )
  {
    v15 = 788LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpserveroutputendpoint.cpp",
      (const char *)0x887C0045LL);
    return 2289827909LL;
  }
  if ( !CCrossProcessBaseEndpoint::IsValidQueueIndex(v13, v11, v12, v14) )
  {
    v15 = 789LL;
    goto LABEL_5;
  }
  if ( (_DWORD)v10 )
  {
    v18 = *(_DWORD *)(((unsigned __int64)(unsigned int)(v10 - 1) << 6) + *((_QWORD *)this - 45) + 4)
        + *((_DWORD *)this - 100)
        * *(_DWORD *)(((unsigned __int64)(unsigned int)(v10 - 1) << 6) + *((_QWORD *)this - 45) + 56);
  }
  else
  {
    v18 = *(_DWORD *)(*(_QWORD *)v5 + 172LL);
  }
  v19 = *((_DWORD *)this - 100) * a2;
  v20 = v19 + v18;
  if ( (unsigned int)v20 <= *(_DWORD *)(*(_QWORD *)v5 + 176LL) && v6 )
  {
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0pqqx_EventWriteTransfer(v20, v17, (__int64)this - 488, a2, v6, a3->hnsQPCPosition);
    }
    v21 = (void *)(*((_QWORD *)this - 52) + v18);
    if ( v6 == 2 )
    {
      memset_0(v21, 0, v19);
    }
    else
    {
      memcpy_0(v21, Src, v19);
    }
    v22 = *(_OWORD *)&a3->u64DevicePosition;
    v23 = v10 << 6;
    v24 = *(_OWORD *)&a3->u64PaddingFrames;
    *(_DWORD *)(v23 + *((_QWORD *)this - 45)) = 1;
    *(_DWORD *)(*((_QWORD *)this - 45) + v23 + 4) = v18;
    *(_DWORD *)(*((_QWORD *)this - 45) + v23 + 56) = a2;
    v25 = *((_QWORD *)this - 45);
    *(_OWORD *)(v25 + v23 + 16) = v22;
    *(_QWORD *)&v22 = *(_QWORD *)&a3->f32FramesPerSecond;
    *(_OWORD *)(v25 + v23 + 32) = v24;
    *(_QWORD *)(v25 + v23 + 48) = v22;
    *(_DWORD *)(*((_QWORD *)this - 45) + v23 + 8) = v6;
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)this - 52) + 188LL), v10 + 1);
  }
  return 0LL;
}

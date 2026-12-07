/*
 * XREFs of ?SubmitCommand@DXGHWQUEUE@@QEAAJPEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@_N@Z
 * Callers:
 *     DxgkSubmitCommandToHwQueueInternal
 * Callees:
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$01@@QEAAPEAII@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?DdiValidateSubmitCommand@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_VALIDATESUBMITCOMMAND@@@Z
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGHWQUEUE::SubmitCommand(
        DXGHWQUEUE *this,
        const struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *a2,
        char a3)
{
  __int64 v6; // rcx
  char v7; // r13
  UINT PrivateDriverDataSize; // eax
  UINT v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rsi
  void *v13; // r12
  UINT NumPrimaries; // edx
  size_t v15; // r8
  const D3DKMT_HANDLE *WrittenPrimaries; // r9
  PVOID v17; // rcx
  _LOOKASIDE_LIST_EX *v18; // r14
  _DWORD *v19; // rax
  _DWORD *v20; // rcx
  UINT v21; // eax
  char *pPrivateDriverData; // r9
  size_t v23; // r8
  void *v24; // rcx
  __int64 v25; // r14
  __int64 v26; // rax
  UINT v27; // r14d
  ADAPTER_RENDER *v28; // r13
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  PVOID *v33; // r12
  __int64 v34; // rax
  int v35; // eax
  UINT i; // r12d
  __int64 v37; // r8
  __int64 v38; // rcx
  void *v39; // rcx
  __int64 v41; // [rsp+58h] [rbp-2D0h]
  _QWORD v42[2]; // [rsp+60h] [rbp-2C8h] BYREF
  void *v43; // [rsp+70h] [rbp-2B8h]
  DXGHWQUEUE *v44; // [rsp+78h] [rbp-2B0h]
  int v45; // [rsp+80h] [rbp-2A8h]
  const D3DKMT_HANDLE *v46; // [rsp+88h] [rbp-2A0h]
  PVOID v47; // [rsp+90h] [rbp-298h]
  __int64 v48; // [rsp+98h] [rbp-290h]
  char *v49; // [rsp+A0h] [rbp-288h]
  void *v50; // [rsp+A8h] [rbp-280h]
  struct _DXGKARG_VALIDATESUBMITCOMMAND v51; // [rsp+B0h] [rbp-278h] BYREF
  PVOID P; // [rsp+2E0h] [rbp-48h] BYREF
  char v53; // [rsp+2E8h] [rbp-40h] BYREF
  unsigned int v54; // [rsp+2F0h] [rbp-38h]

  v44 = this;
  LODWORD(v41) = 0x8000000;
  v6 = *((_QWORD *)this + 2);
  v45 = *(_DWORD *)(v6 + 404);
  v7 = (4 * v45) & 0x80;
  HIDWORD(v41) = (unsigned __int8)v7;
  PrivateDriverDataSize = a2->PrivateDriverDataSize;
  v9 = *(_DWORD *)(v6 + 208);
  if ( PrivateDriverDataSize > v9 )
  {
    WdLogSingleEntry2(1LL, PrivateDriverDataSize, v9);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PrivateDriverDataSize > m_ContextInfo.DmaBufferPrivateDataSize 0x%I64x, 0x%I64x",
      a2->PrivateDriverDataSize,
      *(unsigned int *)(*((_QWORD *)this + 2) + 208LL),
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL);
  v42[0] = 0LL;
  v42[1] = v11;
  CVidSchSubmitData::InitializeSubmitData((CVidSchSubmitData *)v42);
  v12 = v42[0];
  if ( !v42[0] )
  {
    WdLogSingleEntry1(6LL, 1069LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      1069LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_55:
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v42);
    return 3221225495LL;
  }
  *(_QWORD *)v42[0] = v41;
  P = 0LL;
  v54 = 0;
  v13 = 0LL;
  v43 = 0LL;
  NumPrimaries = a2->NumPrimaries;
  if ( NumPrimaries )
  {
    if ( a3 )
    {
      if ( !PagedPoolZeroedArray<unsigned int,2>::AllocateElements(&P, NumPrimaries) )
      {
        WdLogSingleEntry1(6LL, 1086LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate WrittenPrimariesLocal",
          1086LL,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( P != &v53 )
        {
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
        }
        P = 0LL;
        v54 = 0;
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v42);
        return 3221225495LL;
      }
      v15 = v54;
      WrittenPrimaries = a2->WrittenPrimaries;
      v46 = WrittenPrimaries;
      v17 = P;
      v47 = P;
      if ( &WrittenPrimaries[v15] < WrittenPrimaries || (unsigned __int64)&WrittenPrimaries[v15] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v17, WrittenPrimaries, v15 * 4);
      v13 = P;
    }
    else
    {
      v13 = (void *)a2->WrittenPrimaries;
    }
    v43 = v13;
  }
  if ( a2->PrivateDriverDataSize )
  {
    v18 = *(_LOOKASIDE_LIST_EX **)(*((_QWORD *)this + 2) + 496LL);
    v19 = ExAllocateFromLookasideListEx(v18);
    v20 = v19;
    if ( !v19 )
    {
      if ( P != &v53 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v54 = 0;
      goto LABEL_55;
    }
    *(_QWORD *)(v12 + 16) = v19;
    v21 = a2->PrivateDriverDataSize;
    *(_QWORD *)v20 = v18;
    v20[2] = v21;
    v20[3] = 1;
    pPrivateDriverData = (char *)a2->pPrivateDriverData;
    v23 = a2->PrivateDriverDataSize;
    v24 = (void *)(*(_QWORD *)(v12 + 16) + 16LL);
    if ( a3 )
    {
      v48 = a2->PrivateDriverDataSize;
      v49 = pPrivateDriverData;
      v50 = v24;
      if ( &pPrivateDriverData[v23] < pPrivateDriverData
        || (unsigned __int64)&pPrivateDriverData[v23] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v24, pPrivateDriverData, v23);
    }
    else
    {
      memmove(v24, a2->pPrivateDriverData, v23);
    }
  }
  if ( v7 >= 0 )
  {
    v27 = a2->PrivateDriverDataSize;
    if ( v27 )
    {
      v28 = *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
      if ( *(_QWORD *)(*((_QWORD *)v28 + 2) + 1352LL) )
      {
        memset(&v51, 0, sizeof(v51));
        v51.Flags.Value = 1;
        v51.Commands = a2->CommandBuffer;
        v51.CommandLength = a2->CommandLength;
        v51.ContextCount = 1;
        v51.Context[0] = (HANDLE)*((_QWORD *)this + 4);
        v51.pPrivateDriverData = (void *)(*(_QWORD *)(v12 + 16) + 16LL);
        v51.PrivateDriverDataSize = v27;
        v51.UmdPrivateDataSize = v27;
        v51.HwQueueProgressFenceId = a2->HwQueueProgressFenceId;
        v30 = ADAPTER_RENDER::DdiValidateSubmitCommand(v28, &v51, v29);
        LODWORD(v25) = v30;
        if ( v30 < 0 )
        {
          v31 = v30;
          v32 = 1170LL;
          goto LABEL_47;
        }
      }
    }
LABEL_31:
    *(_QWORD *)(v12 + 40) = a2->CommandBuffer;
    *(_DWORD *)(v12 + 52) = a2->CommandLength;
    *(_DWORD *)(v12 + 80) = a2->PrivateDriverDataSize;
    *(_QWORD *)(v12 + 496) = a2->HwQueueProgressFenceId;
    *(_DWORD *)(v12 + 504) = 1;
    *(_QWORD *)(v12 + 520) = *((_QWORD *)this + 7);
    *(_QWORD *)(v12 + 512) = *((_QWORD *)this + 8);
    v26 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
    LODWORD(v25) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, int, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v26 + 760) + 8LL) + 856LL))(
                     *(_QWORD *)(v26 + 768),
                     *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
                     a2->NumPrimaries,
                     v13,
                     1,
                     v12 + 200,
                     *((_QWORD *)this + 5),
                     0LL);
    if ( (int)v25 < 0 )
    {
      WdLogSingleEntry1(3LL, 1196LL);
      goto LABEL_48;
    }
    v33 = (PVOID *)(v12 + 16);
    v34 = *(_QWORD *)(v12 + 16);
    if ( v34 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v34 + 12));
      v12 = v42[0];
    }
    *(_QWORD *)(v12 + 544) = ++*((_QWORD *)this + 10);
    v35 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                         + 16LL)
                                                                             + 736LL)
                                                                 + 8LL)
                                                     + 432LL))(
            *((_QWORD *)this + 5),
            v12);
    v25 = v35;
    if ( v35 >= 0 )
    {
      goto LABEL_48;
    }
    if ( *v33 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(*v33);
    }
    for ( i = 0; i < a2->NumPrimaries; ++i )
    {
      v37 = *(_QWORD *)(v12 + 8LL * i + 208);
      if ( v37 )
      {
        v38 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v38 + 760) + 8LL) + 424LL))(
          *(_QWORD *)(v38 + 768),
          0LL,
          v37,
          0LL);
      }
    }
    v32 = v25;
    v31 = (__int64)this;
LABEL_47:
    WdLogSingleEntry2(3LL, v31, v32);
    goto LABEL_48;
  }
  LODWORD(v25) = CheckNoKmdAccessPrivateData(
                   a2->PrivateDriverDataSize,
                   (_DWORD *)(*(_QWORD *)(v12 + 16) + 16LL),
                   0xFF000002);
  if ( (int)v25 >= 0 )
  {
    goto LABEL_31;
  }
LABEL_48:
  v39 = *(void **)(v12 + 16);
  if ( v39 )
  {
    CRefCountedBuffer::RefCountedBufferRelease(v39);
  }
  if ( P != &v53 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v54 = 0;
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v42);
  return (unsigned int)v25;
}

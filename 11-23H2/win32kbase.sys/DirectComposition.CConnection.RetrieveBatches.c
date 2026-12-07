/*
 * XREFs of ?RetrieveBatches@CConnection@DirectComposition@@AEAAJ_KPEAPEBUUCE_RDP_HEADER@@@Z
 * Callers:
 *     ?GetBatches@CConnection@DirectComposition@@QEAAJPEAPEBUUCE_RDP_HEADER@@@Z
 *     NtDCompositionGetConnectionBatch
 * Callees:
 *     ?GetChannelRDPHeaders@CApplicationChannel@DirectComposition@@QEAAJPEAPEAUUCE_RDP_HEADER@@0@Z
 *     ?GetUserModeViewAtOffset@CBatchSharedMemoryPool@DirectComposition@@QEAAJ_KPEAPEAX@Z
 *     ?StaticAllocate@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_KPEAPEAVCBatchSharedMemoryPool@2@PEA_K@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CConnection::RetrieveBatches(
        DirectComposition::CConnection *this,
        __int64 a2,
        const struct UCE_RDP_HEADER **a3)
{
  int v4; // edi
  struct UCE_RDP_HEADER *v5; // r15
  struct UCE_RDP_HEADER *v6; // rsi
  bool v7; // al
  __int64 v8; // rcx
  char v9; // r14
  char v10; // r12
  __int64 v11; // rdx
  _QWORD *v12; // rdi
  int v13; // r15d
  struct UCE_RDP_HEADER *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // r9
  __int64 v18; // rsi
  __int64 v19; // r10
  struct UCE_RDP_HEADER *v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // r15d
  __int64 v28; // r13
  __int64 v29; // rax
  __int64 v30; // rdi
  _ERESOURCE *v31; // r12
  _QWORD *v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 result; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  int ChannelRDPHeaders; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  int v45; // eax
  char v46; // cl
  __int64 v47; // [rsp+38h] [rbp-71h]
  __int64 v48; // [rsp+40h] [rbp-69h]
  __int64 v49; // [rsp+48h] [rbp-61h]
  struct UCE_RDP_HEADER *v50; // [rsp+50h] [rbp-59h] BYREF
  struct UCE_RDP_HEADER *v51; // [rsp+58h] [rbp-51h] BYREF
  _QWORD *v52; // [rsp+60h] [rbp-49h]
  struct UCE_RDP_HEADER *v53; // [rsp+68h] [rbp-41h]
  __int64 v54; // [rsp+70h] [rbp-39h] BYREF
  __int64 v55; // [rsp+78h] [rbp-31h] BYREF
  __int64 v56; // [rsp+80h] [rbp-29h]
  DirectComposition::CBatchSharedMemoryPool *v57; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v58; // [rsp+90h] [rbp-19h] BYREF
  struct UCE_RDP_HEADER *v59; // [rsp+98h] [rbp-11h]
  __int64 v60; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v62; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v63; // [rsp+B8h] [rbp+Fh] BYREF
  _QWORD *v64; // [rsp+C0h] [rbp+17h]
  char v67; // [rsp+128h] [rbp+7Fh]

  v53 = 0LL;
  v59 = 0LL;
  v4 = 0;
  v51 = 0LL;
  v5 = 0LL;
  v50 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( !a2 )
  {
    v41 = *((_QWORD *)this + 14);
    if ( v41 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v41 + 8) + 8LL))(*(_QWORD *)(v41 + 8)) != 3 )
      {
        v7 = 1;
      }
    }
  }
  v67 = v7;
  while ( 1 )
  {
    v8 = *((_QWORD *)this + 14);
    if ( !v8 || v7 )
    {
      break;
    }
    v9 = 0;
    v10 = 0;
    v11 = (unsigned int)(*((_DWORD *)this + 37) - 1);
    if ( *((_DWORD *)this + 37) != 1 )
    {
      if ( *((_DWORD *)this + 37) != 2 )
      {
        goto LABEL_16;
      }
      if ( (*(_BYTE *)(v8 + 32) & 1) != 0 )
      {
        if ( *(_DWORD *)(v8 + 20) == 6 )
        {
          v10 = 1;
          *(_BYTE *)(*((_QWORD *)this + 14) + 32LL) &= ~1u;
        }
        else
        {
          v9 = 1;
          ChannelRDPHeaders = DirectComposition::CApplicationChannel::GetChannelRDPHeaders(
                                *(DirectComposition::CApplicationChannel **)(v8 + 8),
                                &v51,
                                &v50);
          v6 = v51;
          v4 = ChannelRDPHeaders;
          if ( ChannelRDPHeaders >= 0 )
          {
            *((_DWORD *)v51 + 1) = 40;
            *(_DWORD *)v6 = 5;
            *((_QWORD *)v6 + 1) = 0LL;
            *((_DWORD *)v6 + 4) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 28LL);
            *((_DWORD *)v6 + 5) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 2696LL);
            *((_QWORD *)v6 + 3) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 2688LL);
          }
          *(_BYTE *)(*((_QWORD *)this + 14) + 32LL) &= ~1u;
        }
        goto LABEL_16;
      }
      v9 = 1;
      v10 = 1;
      if ( *(_DWORD *)(v8 + 20) != 6 )
      {
        v12 = *(_QWORD **)(v8 + 136);
        v13 = 0;
        v14 = *(struct UCE_RDP_HEADER **)(v8 + 152);
        v15 = *(_QWORD *)(v8 + 144);
        v50 = v14;
        v16 = v12[6];
        v17 = (_QWORD *)(v12[7] + v15 + 40);
        v18 = v15 + 40;
        v52 = v17;
        if ( !v16 )
        {
          v37 = v12[2];
          v38 = v12[3];
          LODWORD(v49) = 2;
          LODWORD(v48) = 0x400000;
          LODWORD(v47) = 2;
          v61 = 0LL;
          v60 = 0LL;
          v54 = 0LL;
          result = MmMapViewOfSection(
                     v38,
                     *(_QWORD *)(v37 + 16),
                     (__int64)&v54,
                     0LL,
                     4096LL,
                     (__int64)&v61,
                     (__int64)&v60,
                     v47,
                     v48,
                     v49);
          v13 = result;
          if ( (int)result < 0 )
          {
            return result;
          }
          v16 = v54;
          LODWORD(v14) = (_DWORD)v50;
          v17 = v52;
          v12[6] = v54;
        }
        v19 = v16 + v18;
        v20 = 0LL;
        v21 = *((_QWORD *)this + 14);
        v56 = v19;
        v22 = *(_QWORD **)(v21 + 136);
        v23 = *(_QWORD *)(v21 + 144);
        v64 = v22;
        v24 = v22[6];
        v6 = (struct UCE_RDP_HEADER *)(v23 + v22[7]);
        v51 = v6;
        if ( v24 )
        {
LABEL_12:
          v20 = (struct UCE_RDP_HEADER *)(v24 + v23);
        }
        else
        {
          v42 = v22[2];
          v43 = v22[3];
          LODWORD(v49) = 2;
          LODWORD(v48) = 0x400000;
          LODWORD(v47) = 2;
          v63 = 0LL;
          v62 = 0LL;
          v55 = 0LL;
          v44 = MmMapViewOfSection(
                  v43,
                  *(_QWORD *)(v42 + 16),
                  (__int64)&v55,
                  0LL,
                  4096LL,
                  (__int64)&v63,
                  (__int64)&v62,
                  v47,
                  v48,
                  v49);
          LODWORD(v14) = (_DWORD)v50;
          v17 = v52;
          v19 = v56;
          if ( v44 >= 0 )
          {
            v24 = v55;
            v64[6] = v55;
            goto LABEL_12;
          }
        }
        v25 = *((_QWORD *)this + 14);
        v50 = v20;
        v4 = v13;
        *(_DWORD *)v6 = *(_DWORD *)(v25 + 20);
        *((_DWORD *)v6 + 1) = 40;
        *((_QWORD *)v6 + 1) = 0LL;
        v26 = *((_QWORD *)this + 14);
        if ( *(_DWORD *)(v26 + 20) == 7 )
        {
          *(_QWORD *)(v26 + 72) = *((_QWORD *)this + 21);
          v36 = *(_QWORD *)(*((_QWORD *)this + 14) + 8LL);
          *((_DWORD *)v6 + 4) = *(_DWORD *)(v36 + 28);
          *((_QWORD *)v6 + 3) = v19;
          *((_DWORD *)v6 + 8) = (_DWORD)v14;
          if ( (Microsoft_Windows_Win32kEnableBits & 0x200000) != 0 )
          {
            McTemplateK0p_EtwWriteTransfer(v36, &DCompGetBatchEvent, &W32kControlGuid, *((_QWORD *)this + 14));
          }
        }
        else if ( *(_DWORD *)(v26 + 20) == 8 )
        {
          *((_DWORD *)v6 + 4) = *(_DWORD *)(*(_QWORD *)(v26 + 8) + 28LL);
          *((_QWORD *)v6 + 3) = *v17;
        }
LABEL_16:
        v27 = v4;
        if ( v4 < 0 )
        {
          return (unsigned int)v4;
        }
        if ( v10 )
        {
LABEL_18:
          v28 = **((_QWORD **)this + 14);
          if ( !a2 && v28 )
          {
            v45 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v28 + 8) + 8LL))(*(_QWORD *)(v28 + 8));
            v46 = v67;
            if ( v45 != 3 )
            {
              v46 = 1;
            }
            v67 = v46;
          }
          v29 = *((_QWORD *)this + 14);
          *(_BYTE *)(v29 + 32) |= 4u;
          v30 = *(_QWORD *)(v29 + 8);
          if ( *(_DWORD *)(v29 + 20) != 6 )
          {
            v31 = *(_ERESOURCE **)(v30 + 368);
            if ( v31 )
            {
              KeEnterCriticalRegion();
              ExAcquireResourceExclusiveLite(v31, 1u);
              if ( (*(_DWORD *)(v30 + 224))-- == 1 )
              {
                KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v30 + 360) + 8LL), 1, 0);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v30 + 368));
              KeLeaveCriticalRegion();
            }
          }
          v32 = (_QWORD *)*((_QWORD *)this + 16);
          v33 = *((_QWORD *)this + 14);
          if ( v32 )
          {
            *v32 = v33;
          }
          else
          {
            *((_QWORD *)this + 15) = v33;
          }
          v34 = (_QWORD *)*((_QWORD *)this + 14);
          v4 = v27;
          *((_QWORD *)this + 16) = v34;
          *v34 = 0LL;
          *((_QWORD *)this + 14) = v28;
        }
        v5 = v53;
        goto LABEL_25;
      }
      result = DirectComposition::CApplicationChannel::GetChannelRDPHeaders(
                 *(DirectComposition::CApplicationChannel **)(v8 + 8),
                 &v51,
                 &v50);
      v27 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      v6 = v51;
      *((_DWORD *)v51 + 1) = 40;
      *(_DWORD *)v6 = 6;
      *((_QWORD *)v6 + 1) = 0LL;
      *((_DWORD *)v6 + 4) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 28LL);
      goto LABEL_18;
    }
    v57 = 0LL;
    v58 = 0LL;
    v9 = 1;
    DirectComposition::CBatchSharedMemoryPoolSet::StaticAllocate(
      (DirectComposition::CConnection *)((char *)this + 192),
      v11,
      &v57,
      &v58);
    v6 = (struct UCE_RDP_HEADER *)(v58 + *((_QWORD *)v57 + 7));
    v51 = v6;
    result = DirectComposition::CBatchSharedMemoryPool::GetUserModeViewAtOffset(v57, v58, (void **)&v50);
    v4 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    *((_DWORD *)v6 + 1) = 40;
    *((_QWORD *)v6 + 1) = 0LL;
    *(_DWORD *)v6 = 5;
    *((_DWORD *)v6 + 4) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 28LL);
    *((_DWORD *)v6 + 5) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 2696LL);
    *((_QWORD *)v6 + 3) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 2688LL);
    *(_BYTE *)(*((_QWORD *)this + 14) + 32LL) &= ~1u;
    *((_DWORD *)this + 37) = 2;
LABEL_25:
    v7 = v67;
    if ( v9 )
    {
      if ( v5 )
      {
        *((_QWORD *)v5 + 1) = v50;
      }
      else
      {
        v59 = v50;
      }
      v7 = v67;
      v5 = v6;
      v53 = v6;
    }
  }
  *a3 = v59;
  *((_DWORD *)this + 36) = 0;
  return (unsigned int)v4;
}

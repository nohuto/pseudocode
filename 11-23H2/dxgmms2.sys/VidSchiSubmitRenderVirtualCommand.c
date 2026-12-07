/*
 * XREFs of VidSchiSubmitRenderVirtualCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 *     ?RecordVaPagingHistorySetPageDirectory@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_DXGKARG_SETROOTPAGETABLE@@PEAX@Z
 *     ?UpdateHistoryBuffer@_VIDSCH_QUEUE_PACKET@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiDiscardQueuePacket
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchiSendToExecutionQueue
 *     VidSchIsTDRPending
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VidSchiSubmitRenderVirtualCommand(_VIDSCH_QUEUE_PACKET *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 i; // r15
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  bool v19; // cf
  unsigned int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rbp
  UINT v26; // r10d
  DXGK_MULTIPLANE_OVERLAY_PLANE3 **ppPlanes; // r12
  unsigned int v28; // r9d
  __int64 v29; // rax
  struct VIDMM_PROCESS *v30; // r15
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // r14
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  _KEVENT *v38; // rcx
  int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // eax
  void (__fastcall *v45)(_QWORD); // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  _QWORD *v48; // [rsp+58h] [rbp-110h]
  _DWORD v49[40]; // [rsp+70h] [rbp-F8h] BYREF
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 v50; // [rsp+110h] [rbp-58h] BYREF

  v48 = (_QWORD *)*((_QWORD *)this + 11);
  v4 = v48[13];
  v5 = v48[12];
  v6 = *(_QWORD *)(v4 + 32);
  if ( (*(_BYTE *)(v6 + 3036) & 1) != 0
    || VidSchIsTDRPending(*(_QWORD *)(v4 + 32))
    || *(_BYTE *)(v4 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 200), 0, 0) )
  {
    VidSchiDiscardQueuePacket(this, a2, a3);
    return 3221225473LL;
  }
  else
  {
    v7 = *(unsigned __int16 *)(v5 + 4);
    v8 = *(__int64 **)(v6 + 632);
    if ( (unsigned int)v7 < *(_DWORD *)(v6 + 704) )
    {
      v8 += v7;
    }
    v9 = *v8;
    v10 = ++*(_QWORD *)(v9 + 48);
    *((_QWORD *)this + 15) = v10;
    _VIDSCH_QUEUE_PACKET::UpdateHistoryBuffer(this);
    for ( i = *(_QWORD *)(v5 + 24); ; VidSchWaitForCompletionEvent(i, (__int64)v49, 20LL) )
    {
      *(_QWORD *)(i + 1456) = SharedUserData.TickCountQuad;
      KeResetEvent((PRKEVENT)(i + 1416));
      v12 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(i + 1736), (_QWORD **)(v5 + 11280), 0LL);
      v13 = v12;
      if ( v12 )
      {
        break;
      }
      memset(v49, 0, sizeof(v49));
      v44 = *(unsigned __int16 *)(v5 + 4);
      v49[8] |= 0x41u;
      v49[12] = v44;
      v49[5] = 1;
    }
    memset(v12 - 2, 0, 0xE0uLL);
    v13[5] = this;
    v13[4] = v48;
    *((_DWORD *)v13 - 4) = 912353622;
    v13[6] = *((_QWORD *)this + 35);
    v14 = v13[5];
    v13[8] = SharedUserData.TickCountQuad;
    *((_DWORD *)v13 + 14) = 7;
    v15 = *((_DWORD *)v13 + 19) ^ (*((_DWORD *)v13 + 19) ^ (*(_DWORD *)(v14 + 72) >> 3)) & 4;
    *((_DWORD *)v13 + 19) = v15;
    v16 = ((unsigned __int8)v15 ^ (unsigned __int8)(*(_DWORD *)(v14 + 72) >> 4)) & 8 ^ v15;
    *((_DWORD *)v13 + 19) = v16;
    v17 = ((unsigned __int16)v16 ^ (unsigned __int16)(*(_DWORD *)(v14 + 72) >> 8)) & 0x100 ^ v16;
    *((_DWORD *)v13 + 19) = v17;
    v18 = ((unsigned __int8)v17 ^ (unsigned __int8)(4 * *(_DWORD *)(v14 + 72))) & 0x10 ^ v17 | 0x2000;
    *((_DWORD *)v13 + 19) = v18;
    v19 = *((_DWORD *)this + 32) != 0;
    v13[11] = v10;
    v20 = v18 & 0xFFFFBFFF | (v19 ? 0x4000 : 0);
    *((_DWORD *)v13 + 18) = 0;
    v21 = v13[6];
    *((_DWORD *)v13 + 19) = v20;
    *((_DWORD *)v13 + 20) = *((_DWORD *)this + 28);
    if ( v21 )
    {
      v40 = v20 | 2;
      *((_DWORD *)v13 + 19) = v40;
      *((_DWORD *)v13 + 19) = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)BYTE1(*((_DWORD *)this + 18))) & 1;
      v13[12] = *(_QWORD *)(v21 + 160);
    }
    v13[20] = *(_QWORD *)(v14 + 312);
    if ( (*(_DWORD *)(v14 + 272) & 0x8000000) != 0 )
    {
      v22 = *(_QWORD *)(v14 + 288);
      if ( v22 )
      {
        v23 = v22 + 16;
      }
      else
      {
        v41 = *(_QWORD *)(v14 + 280);
        if ( v41 )
        {
          v23 = *(_QWORD *)(v41 + 128);
        }
        else
        {
          v23 = 0LL;
        }
      }
      v13[22] = v23;
      *((_DWORD *)v13 + 42) = *(_DWORD *)(v14 + 352);
    }
    else
    {
      v13[22] = 0LL;
    }
    *((_DWORD *)v13 + 34) = 0;
    *((_DWORD *)v13 + 35) = *(_DWORD *)(v14 + 348);
    *((_DWORD *)v13 + 32) = 0;
    *((_DWORD *)v13 + 33) = *(_DWORD *)(v14 + 324);
    v24 = *((_DWORD *)this + 18);
    if ( (v24 & 1) != 0 )
    {
      v43 = *((unsigned int *)this + 97);
      if ( (_DWORD)v43 != -1 && (v24 & 0x40000) == 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v6 + 8 * v43 + 3200) + 44328LL) != -1 )
        {
          v45 = *(void (__fastcall **)(_QWORD))(v6 + 3056);
          if ( v45 )
          {
            v45(*(_QWORD *)(v6 + 3120));
          }
        }
        *((_DWORD *)v13 + 19) |= 0x800u;
      }
    }
    v25 = 0LL;
    v26 = 0;
    ppPlanes = 0LL;
    v28 = 0;
    v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13[4] + 104LL) + 40LL) + 8LL) + 64LL);
    if ( v29 )
    {
      v30 = *(struct VIDMM_PROCESS **)(v29 + 8);
      if ( v30 )
      {
        v31 = *(unsigned __int16 *)(v5 + 6);
        v32 = *(_QWORD *)(*((_QWORD *)v30 + 2) + 8LL * *(unsigned int *)(*(_QWORD *)(v6 + 16) + 240LL));
        if ( v32 )
        {
          v33 = *(_QWORD *)(v32 + 504);
          if ( v33 )
          {
            v34 = *(unsigned __int16 *)(v5 + 6);
            v35 = *(_QWORD *)(v33 + 120) + 32LL * (unsigned int)v31;
            if ( v35 && *(_QWORD *)v35 && (v36 = *(_QWORD *)(*(_QWORD *)v35 + 16LL)) != 0 && *(_QWORD *)(v36 + 120) )
            {
              v25 = *(_QWORD *)(v35 + 8);
              v28 = *(_DWORD *)(v35 + 16);
              ppPlanes = *(DXGK_MULTIPLANE_OVERLAY_PLANE3 ***)(v36 + 128);
              v26 = *(_DWORD *)(v35 + 24);
            }
            else
            {
              WdLogSingleEntry2(1LL, *(_QWORD *)(v32 + 504), v31);
              DxgkLogInternalTriageEvent(
                v46,
                0x40000LL,
                v47,
                (__int64)L"The root page directory is not set. CVirtualAddressAllocator:0x%p, #GPU:%0xI64x",
                v33,
                v34,
                0LL,
                0LL);
              v28 = 0;
              v26 = 0;
            }
          }
        }
        v37 = v13[4];
        if ( *(_QWORD *)(v37 + 816) != v25 && v28 )
        {
          *(_QWORD *)(v37 + 816) = v25;
          v42 = v13[4];
          v50.PlaneCount = 0;
          *(_QWORD *)&v50.VidPnSourceId = *(_QWORD *)(v42 + 64);
          v50.OutputFlags.Value = v26;
          v50.ppPlanes = ppPlanes;
          v50.pPostComposition = (DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION *)v28;
          if ( (*(_DWORD *)(v42 + 112) & 0x1000) == 0 )
          {
            ADAPTER_RENDER::DdiSetRootPageTable(*(ADAPTER_RENDER **)(v6 + 8), &v50);
            ppPlanes = v50.ppPlanes;
          }
          v48[103] = ppPlanes;
          VIDMM_GLOBAL::RecordVaPagingHistorySetPageDirectory(
            *(VIDMM_GLOBAL **)(*(_QWORD *)(v6 + 8) + 768LL),
            v30,
            (struct _DXGKARG_SETROOTPAGETABLE *)&v50,
            v48);
        }
      }
    }
    v38 = *(_KEVENT **)(v13[4] + 96LL);
    v13[8] = SharedUserData.TickCountQuad;
    *((_DWORD *)v13 + 14) = 8;
    v38[11].Header.WaitListHead.Blink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
    KeResetEvent(v38 + 10);
    VidSchiSendToExecutionQueue((__int64)(v13 - 2), 1);
    return 0LL;
  }
}

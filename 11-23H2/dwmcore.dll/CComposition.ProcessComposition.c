/*
 * XREFs of ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 * Callers:
 *     ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CaptureDxgkRingBuffer@CFailFastInScope@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilWerUnregisterMemoryBlock@@YAXPEBX@Z
 *     ?PostPresent@CComposition@@QEAAJ_N@Z
 *     ?PreRender@CComposition@@IEAAJXZ
 *     ?ProcessRenderingStatus@CComposition@@QEAAXJ@Z
 *     ?ReleaseUnusedCaches@CMeshCacheManager@@QEAAXXZ
 *     ?Render@CRenderTargetManager@@QEAAJPEA_N@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 *     ?TriggerFailFastOnNextFailure@@YAX_NJ@Z
 *     ?UpdateMPOCaps@CRenderTargetManager@@IEAAJXZ
 *     ?UpdateRenderFailureCount@CComposition@@SAXJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CComposition::ProcessComposition(CComposition *this, bool *a2)
{
  char v4; // r15
  signed __int32 v5; // eax
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  __int64 *v9; // rdx
  __int64 *i; // rcx
  signed __int32 v11; // esi
  unsigned int v12; // ebp
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  int v16; // ebp
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rax
  signed __int32 v21; // eax
  __int64 v22; // rcx
  int v23; // esi
  signed __int32 v24; // eax
  __int64 v25; // rcx
  signed __int32 updated; // eax
  __int64 v27; // rcx
  int v28; // esi
  __int64 v29; // rax
  void *v30; // rbx
  char v31[8]; // [rsp+30h] [rbp-58h] BYREF
  void *lpMem; // [rsp+38h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+40h] [rbp-48h] BYREF

  if ( CComposition::s_cRenderFailures > 0x3C )
  {
    v31[0] = 1;
    TriggerFailFastOnNextFailure(1, CComposition::s_hrExpectedError);
    CFailFastInScope::CaptureDxgkRingBuffer((CFailFastInScope *)v31);
    v4 = v31[0];
  }
  else
  {
    v4 = 0;
  }
  *a2 = 0;
  v5 = CComposition::PreRender((RTL_SRWLOCK *)this);
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x282u, 0LL);
  }
  if ( *((_BYTE *)this + 1276) )
  {
    updated = CRenderTargetManager::UpdateMPOCaps(*((CRenderTargetManager **)this + 27));
    v28 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, updated, 0x288u, 0LL);
    }
    if ( !v7 || v7 >= 0 && v28 < 0 )
    {
      v7 = v28;
    }
    *((_BYTE *)this + 1276) = 0;
  }
  *a2 = 0;
  v8 = *((_QWORD *)this + 32);
  v9 = *(__int64 **)(v8 + 48);
  for ( i = *(__int64 **)(v8 + 40); i != v9; i += 13 )
  {
    v29 = *i;
    *(_QWORD *)(v29 + 80) = 0LL;
    *(_QWORD *)(v29 + 72) = 0LL;
  }
  v11 = 0;
  v12 = 0;
  if ( *((_DWORD *)this + 186) )
  {
    while ( 1 )
    {
      v24 = CCachedVisualImage::Snapshot(*(_RTL_CRITICAL_SECTION **)(*((_QWORD *)this + 90) + 8LL * v12));
      v11 = v24;
      if ( v24 < 0 )
      {
        break;
      }
      if ( ++v12 >= *((_DWORD *)this + 186) )
      {
        goto LABEL_9;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0x84Eu, 0LL);
  }
LABEL_9:
  *((_DWORD *)this + 186) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 720, 8u);
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, &dword_180356700, 3u, v11, 0x379u, 0LL);
  }
  v14 = CRenderTargetManager::Render(*((CRenderTargetManager **)this + 27), a2);
  v16 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, &dword_180356700, 3u, v14, 0x37Cu, 0LL);
  }
  if ( v11 )
  {
    if ( v11 < 0 )
    {
      goto LABEL_46;
    }
    if ( v16 >= 0 )
    {
      goto LABEL_15;
    }
  }
  v11 = v16;
  if ( v16 < 0 )
  {
LABEL_46:
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v11, 0x28Du, 0LL);
  }
LABEL_15:
  if ( !v7 || v7 >= 0 && v11 < 0 )
  {
    v7 = v11;
  }
  CMeshCacheManager::ReleaseUnusedCaches(*((__int64 ***)this + 35));
  if ( !*a2 )
  {
    LOBYTE(v17) = 1;
    v21 = CComposition::PostPresent(this, v17, v18);
    v23 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0x295u, 0LL);
    }
    if ( !v7 || v7 >= 0 && v23 < 0 )
    {
      v7 = v23;
    }
  }
  CComposition::UpdateRenderFailureCount((_RTL_CRITICAL_SECTION *)(unsigned int)v7);
  if ( v7 >= 0 )
  {
    v20 = *((_QWORD *)this + 27);
    if ( *(_BYTE *)(v20 + 581) )
    {
      if ( !*(_BYTE *)(v20 + 582) )
      {
        v7 = 142213121;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_SCHEDULE_DXGI_STATUS_OCCLUDED,
            v19,
            1u,
            &v33);
        }
      }
    }
  }
  CComposition::ProcessRenderingStatus(this, v7, v19);
  if ( v4 )
  {
    TriggerFailFastOnNextFailure(0, 0);
    v30 = lpMem;
    if ( lpMem )
    {
      MilWerUnregisterMemoryBlock(lpMem);
      operator delete(v30);
    }
  }
}

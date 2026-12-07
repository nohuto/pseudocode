/*
 * XREFs of ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?CompleteIndependentFlipNotifyToken@CTokenQueue@@QEAA_N_KI@Z
 *     ?FindTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAVCTokenQueue@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVBlankVirtualizationDisabled@CompositionSurfaceObject@@QEBA_N_K@Z
 *     ?RemoveIndependentFlipSkipTokenFromList@CTokenManager@@IEAAXU_LUID@@IPEAPEAVCToken@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?SetSyncRefreshCount@CompositionSurfaceObject@@QEAAXI@Z
 *     ?UpdateStatsForIndependentFlip@CompositionSurfaceObject@@QEAAX_KAEBUDXGI_FRAME_STATISTICS@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkGetPresentStats
 */

__int64 __fastcall CTokenManager::CompleteIndependentFlipToken(
        CTokenManager *this,
        __int64 a2,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        unsigned int a4)
{
  UINT PlaneIndex; // r8d
  __int64 VidPnSourceId; // rdx
  __int64 v9; // r8
  int v10; // r13d
  void *v11; // rcx
  char IsVBlankVirtualizationDisabled; // al
  __int64 v13; // rax
  UINT v14; // r8d
  LUID compSurfLuid; // rdx
  CTokenQueue **v16; // r14
  int v17; // eax
  unsigned int v18; // r12d
  struct DXGGLOBAL *Global; // rax
  CTokenQueue *v20; // rdi
  __int64 v21; // rbx
  void (__fastcall *v22)(_QWORD, _QWORD, __int64, CTokenQueue *); // rsi
  unsigned int v23; // eax
  LONG PreviousState[2]; // [rsp+30h] [rbp-59h] BYREF
  PVOID Object; // [rsp+38h] [rbp-51h] BYREF
  UINT PresentCount; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-45h]
  unsigned int v29; // [rsp+48h] [rbp-41h]
  int v30; // [rsp+4Ch] [rbp-3Dh]
  __int64 v31; // [rsp+50h] [rbp-39h]
  __int64 v32; // [rsp+58h] [rbp-31h]
  HANDLE Handle; // [rsp+60h] [rbp-29h]
  __int128 v34; // [rsp+68h] [rbp-21h] BYREF
  __int128 v35; // [rsp+78h] [rbp-11h]
  unsigned int v36[4]; // [rsp+88h] [rbp-1h]
  __int64 v37; // [rsp+98h] [rbp+Fh]

  Handle = (HANDLE)a3->hCompSurf;
  PlaneIndex = a3->PlaneIndex;
  v37 = 0LL;
  VidPnSourceId = a3->VidPnSourceId;
  Object = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *(_OWORD *)v36 = 0LL;
  DxgkGetPresentStats(a4, VidPnSourceId, PlaneIndex, (__int64)&v34);
  v10 = CompositionSurfaceObject::ResolveHandle(Handle, 2u, v9, (struct CompositionSurfaceObject **)&Object);
  if ( v10 >= 0 )
  {
    *(_QWORD *)PreviousState = 0LL;
    if ( (int)CTokenManager::FindTokenQueue(
                this,
                (struct CompositionSurfaceObject *)Object,
                (struct CTokenQueue **)PreviousState) >= 0
      && CTokenQueue::CompleteIndependentFlipNotifyToken(*(CTokenQueue ***)PreviousState, a2, a3->PresentCount) )
    {
      v11 = (void *)*((_QWORD *)this + 9);
      PreviousState[0] = 0;
      ZwSetEvent(v11, PreviousState);
    }
    v30 = 0;
    IsVBlankVirtualizationDisabled = CompositionSurfaceObject::IsVBlankVirtualizationDisabled(
                                       (CompositionSurfaceObject *)Object,
                                       a2);
    PresentCount = a3->PresentCount;
    if ( IsVBlankVirtualizationDisabled )
    {
      v28 = DWORD2(v34);
      v29 = DWORD2(v35);
      v13 = *(_QWORD *)v36;
    }
    else
    {
      v28 = v36[3];
      v29 = v36[3];
      v13 = v37;
    }
    v31 = v13;
    v32 = v13;
    CompositionSurfaceObject::UpdateStatsForIndependentFlip(
      (CompositionSurfaceObject *)Object,
      a2,
      (const struct DXGI_FRAME_STATISTICS *)&PresentCount,
      v36[2]);
    v14 = a3->PresentCount;
    compSurfLuid = a3->compSurfLuid;
    *(_QWORD *)PreviousState = 0LL;
    CTokenManager::RemoveIndependentFlipSkipTokenFromList(this, compSurfLuid, v14, (struct CToken **)PreviousState);
    v16 = *(CTokenQueue ***)PreviousState;
    if ( *(_QWORD *)PreviousState )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)PreviousState + 136LL))(
              *(_QWORD *)PreviousState,
              DWORD2(v35));
      v18 = v17 + 1;
      if ( v17 != -1 )
      {
        CompositionSurfaceObject::SetSyncRefreshCount((CompositionSurfaceObject *)Object, v18);
        Global = DXGGLOBAL::GetGlobal();
        v20 = v16[5];
        v21 = *((_QWORD *)v16[4] + 3);
        v22 = *(void (__fastcall **)(_QWORD, _QWORD, __int64, CTokenQueue *))(*((_QWORD *)Global + 38069) + 376LL);
        v23 = (*((__int64 (__fastcall **)(CTokenQueue **))*v16 + 14))(v16);
        v22(v18, v23, v21, v20);
      }
      (*(void (__fastcall **)(CTokenQueue **, __int64))*v16)(v16, 1LL);
    }
    ObfDereferenceObject(Object);
    ObCloseHandle(Handle, 1);
  }
  return (unsigned int)v10;
}

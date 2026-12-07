/*
 * XREFs of ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionSurfaceInfo@@@Z
 *     ?GetCompositionSurfaceInfoByLuid@CCompositionSurfaceManager@@QEAAPEAVCCompositionSurfaceInfo@@U_LUID@@@Z
 *     ?GetSurfaceUpdates@CGlobalSurfaceManager@@AEAAJPEAIPEAH@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CGlobalSurfaceManager::ProcessSurfaceUpdates(
        CGlobalSurfaceManager *this,
        __int64 a2,
        unsigned int *a3)
{
  int v4; // r15d
  int v5; // edi
  signed __int32 v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int SurfaceUpdates; // ebx
  ULONGLONG v10; // rcx
  int FrameSurfaceUpdates; // eax
  CGlobalSurfaceManager *v12; // rcx
  unsigned int i; // esi
  __int64 v15; // r14
  struct CCompositionSurfaceInfo *CompositionSurfaceInfoByLuid; // rax
  signed __int32 v17; // eax
  __int64 v18; // rcx
  void *v19; // rcx
  unsigned int v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+34h] [rbp-1Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+38h] [rbp-18h] BYREF

  v20 = 0;
  v4 = 0;
  v21 = 0;
  v5 = 0;
  v6 = CGlobalSurfaceManager::ProcessLegacyTokens(this, a2, a3);
  SurfaceUpdates = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x8Fu, 0LL);
    return (unsigned int)SurfaceUpdates;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSSURFACEUPDATES_Start,
      v8,
      1u,
      &v22);
  }
  v10 = 0LL;
  if ( g_pComposition )
  {
    v10 = *((_QWORD *)g_pComposition + 62);
  }
  v22.Ptr = v10;
  FrameSurfaceUpdates = NtDCompositionGetFrameSurfaceUpdates((__int64)&v22, (__int64)&v20, (__int64)&v21);
  if ( FrameSurfaceUpdates >= 0 )
  {
    SurfaceUpdates = 0;
    goto LABEL_8;
  }
  SurfaceUpdates = FrameSurfaceUpdates | 0x10000000;
  MilInstrumentationCheckHR_MaybeFailFast(
    (__int64)v12,
    &dword_18033BE90,
    3u,
    FrameSurfaceUpdates | 0x10000000,
    0x7Fu,
    0LL);
  for ( ; SurfaceUpdates >= 0; SurfaceUpdates = CGlobalSurfaceManager::GetSurfaceUpdates(v12, &v20, &v21) )
  {
LABEL_8:
    for ( i = 0; i < v20; ++i )
    {
      v22.Ptr = 0LL;
      v15 = *((_QWORD *)this + 13) + 224LL * i;
      CompositionSurfaceInfoByLuid = CCompositionSurfaceManager::GetCompositionSurfaceInfoByLuid(
                                       (CGlobalSurfaceManager *)((char *)this + 16),
                                       *(struct _LUID *)(v15 + 4));
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::operator=(
        (__int64 *)&v22,
        (__int64)CompositionSurfaceInfoByLuid);
      if ( v22.Ptr )
      {
        v17 = (*(__int64 (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)v22.Ptr + 120LL))(v22.Ptr, v15);
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0xAAu, 0LL);
        }
        ++v5;
      }
      v19 = *(void **)(v15 + 32);
      if ( (unsigned __int64)v19 >= 2 )
      {
        DeleteObject(v19);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
    }
    if ( !v21 )
    {
      break;
    }
    ++v4;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSSURFACEUPDATES_Stop,
      v5,
      v4);
  }
  dword_1803E5A9C += v5;
  return (unsigned int)SurfaceUpdates;
}

/*
 * XREFs of ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 * Callers:
 *     ?DisableIndependentFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 *     ?GetRenderingRealization@CGlobalCompositionSurfaceInfo@@UEAAPEAVIBitmapRealization@@XZ
 *     ?SetIndependentFlipNotify@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0t_EventWriteTransfer
 *     McTemplateU0xxq_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(CGlobalCompositionSurfaceInfo *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  int CompositionSurfaceRenderingRealization; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  signed __int32 updated; // eax
  int v10; // [rsp+28h] [rbp-E0h]
  _DWORD v11[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h]
  __int64 v13; // [rsp+50h] [rbp-B8h]
  HGDIOBJ ho; // [rsp+58h] [rbp-B0h]
  int v15; // [rsp+108h] [rbp+0h]

  v2 = 0;
  v3 = 0;
  memset_0(v11, 0, 0xE0uLL);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)g_pComposition + 82) + 40LL))(*((_QWORD *)g_pComposition
                                                                                               + 82)) )
  {
    CompositionSurfaceRenderingRealization = NtQueryCompositionSurfaceRenderingRealization(
                                               *((_QWORD *)this + 4),
                                               (__int64)v11);
    if ( CompositionSurfaceRenderingRealization < 0 )
    {
      v3 = CompositionSurfaceRenderingRealization | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        v6,
        0LL,
        0,
        CompositionSurfaceRenderingRealization | 0x10000000,
        0x1B0u,
        0LL);
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
      {
        v10 = v13;
        McTemplateU0xxq_EventWriteTransfer(
          v6,
          &CompSurfInfo_ForceUpdateRealization_Start,
          *((_QWORD *)this + 5),
          v12,
          v10);
      }
      if ( (unsigned int)(v11[0] - 2) <= 1 && v11[1] == *((_DWORD *)this + 10) && v11[2] == *((_DWORD *)this + 11) )
      {
        v7 = *((_QWORD *)this + 16);
        if ( !v7 || v7 == v12 )
        {
          v15 |= 0x400u;
          *((_BYTE *)this + 96) = 1;
          updated = CGlobalCompositionSurfaceInfo::ProcessSurfaceUpdateInternal(
                      this,
                      (const struct CSM_SURFACE_UPDATE_ *)v11);
          v3 = updated;
          if ( updated < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, updated, 0x1CCu, 0LL);
          }
          *((_BYTE *)this + 96) = 0;
          v2 = 1;
        }
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
      {
        McTemplateU0t_EventWriteTransfer(v6, v5, v2);
      }
    }
  }
  if ( (unsigned __int64)ho >= 2 )
  {
    DeleteObject(ho);
  }
  return v3;
}

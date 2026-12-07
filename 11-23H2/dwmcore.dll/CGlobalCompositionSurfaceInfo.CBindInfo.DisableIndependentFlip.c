/*
 * XREFs of ?DisableIndependentFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 * Callers:
 *     ?DisableDirectFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     ?DisableIndependentFlip@CGlobalCompositionSurfaceInfo@@UEAAJ_K@Z
 *     ?DisableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXXZ
 * Callees:
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetCustomDuration@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXXZ
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::DisableIndependentFlip(
        CGlobalCompositionSurfaceInfo::CBindInfo *this)
{
  int v2; // ecx
  unsigned int v3; // edi
  int v4; // eax
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+20h] [rbp-38h]
  void *v10; // [rsp+28h] [rbp-30h]
  void *v11; // [rsp+28h] [rbp-30h]
  char *v12; // [rsp+30h] [rbp-28h]
  int *v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 54);
  v3 = 0;
  v15 = 0;
  v13 = &v15;
  v12 = (char *)this + 220;
  LODWORD(v10) = 1 << v2;
  LODWORD(v8) = *((_DWORD *)this + 56);
  v4 = NtSetCompositionSurfaceIndependentFlipInfo(
         *(_QWORD *)(*(_QWORD *)this + 32LL),
         (__int64)this + 24,
         0LL,
         *((_BYTE *)this + 193) != 0,
         v8,
         (__int64)v10);
  if ( v4 >= 0 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v14 = v15;
      LODWORD(v13) = *((_DWORD *)this + 56);
      LODWORD(v12) = *((_BYTE *)this + 193) != 0;
      LODWORD(v11) = *((_BYTE *)this + 192) != 0;
      LODWORD(v9) = *((_DWORD *)this + 55);
      McTemplateU0xxqqqqq_EventWriteTransfer(
        *(unsigned int *)(*(_QWORD *)this + 40LL),
        *((_BYTE *)this + 192) != 0,
        *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
        *((_QWORD *)this + 3),
        v9,
        v11,
        v12,
        v13,
        v14);
    }
  }
  else
  {
    v3 = v4 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4 | 0x10000000, 0x44Fu, 0LL);
  }
  CGlobalCompositionSurfaceInfo::CBindInfo::ResetCustomDuration(this);
  v6 = *((_BYTE *)this + 193) == 0;
  *((_BYTE *)this + 192) = 0;
  if ( v6 )
  {
    CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*(CGlobalCompositionSurfaceInfo **)this);
    *((_BYTE *)this + 193) = 1;
  }
  return v3;
}

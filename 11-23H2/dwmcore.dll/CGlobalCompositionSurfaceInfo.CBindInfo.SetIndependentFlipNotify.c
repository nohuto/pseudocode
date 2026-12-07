/*
 * XREFs of ?SetIndependentFlipNotify@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_N@Z
 * Callers:
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SetIndependentFlipNotify@CGlobalCompositionSurfaceInfo@@UEAAJ_K_N@Z
 * Callees:
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipNotify(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        unsigned __int8 a2)
{
  int v2; // esi
  unsigned int v3; // ebx
  int v5; // ecx
  _DWORD *v6; // r14
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+28h] [rbp-40h]
  char *v15; // [rsp+30h] [rbp-38h]
  int *v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+40h] [rbp-28h]
  int v18; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0;
  if ( a2 != *((_BYTE *)this + 193) )
  {
    v5 = *((_DWORD *)this + 54);
    v18 = 0;
    v6 = (_DWORD *)((char *)this + 220);
    v16 = &v18;
    v15 = (char *)this + 220;
    LODWORD(v13) = 1 << v5;
    LODWORD(v11) = *((_DWORD *)this + 56);
    v7 = NtSetCompositionSurfaceIndependentFlipInfo(
           *(_QWORD *)(*(_QWORD *)this + 32LL),
           (__int64)this + 24,
           1LL,
           a2,
           v11,
           v13);
    if ( v7 >= 0 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        v17 = v18;
        LODWORD(v16) = *((_DWORD *)this + 56);
        LODWORD(v15) = v2;
        LODWORD(v14) = 1;
        LODWORD(v12) = *v6;
        McTemplateU0xxqqqqq_EventWriteTransfer(
          (unsigned int)*v6,
          v8,
          *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
          *((_QWORD *)this + 3),
          v12,
          v14,
          v15,
          v16,
          v17);
      }
      *((_BYTE *)this + 193) = v2;
      if ( (_BYTE)v2 )
      {
        CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*(CGlobalCompositionSurfaceInfo **)this);
      }
    }
    else
    {
      v3 = v7 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v7 | 0x10000000, 0x3F6u, 0LL);
    }
  }
  return v3;
}

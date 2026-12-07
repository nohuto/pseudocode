/*
 * XREFs of ?EnableIndependentFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJI@Z
 * Callers:
 *     ?EnableIndependentFlip@CGlobalCompositionSurfaceInfo@@UEAAJ_KII@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::EnableIndependentFlip(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        int a2)
{
  int v3; // ecx
  int v4; // ebp
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+20h] [rbp-48h]
  void *v13; // [rsp+28h] [rbp-40h]
  void *v14; // [rsp+28h] [rbp-40h]
  int *v15; // [rsp+30h] [rbp-38h]
  int *v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+40h] [rbp-28h]
  int v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = a2;
  v3 = *((_DWORD *)this + 54);
  v4 = 0;
  v16 = &v18;
  v18 = 0;
  v5 = 0;
  v15 = &v19;
  LODWORD(v13) = 1 << v3;
  LODWORD(v11) = *((_DWORD *)this + 56);
  v6 = NtSetCompositionSurfaceIndependentFlipInfo(
         *(_QWORD *)(*(_QWORD *)this + 32LL),
         (__int64)this + 24,
         1LL,
         *((_BYTE *)this + 193) != 0,
         v11,
         (__int64)v13);
  if ( v6 >= 0 )
  {
    v9 = (_DWORD *)((char *)this + 220);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      LOBYTE(v4) = *((_BYTE *)this + 193) != 0;
      v17 = v18;
      LODWORD(v16) = *((_DWORD *)this + 56);
      LODWORD(v15) = v4;
      LODWORD(v14) = 1;
      LODWORD(v12) = *v9;
      McTemplateU0xxqqqqq_EventWriteTransfer(
        *(unsigned int *)(*(_QWORD *)this + 40LL),
        v7,
        *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
        *((_QWORD *)this + 3),
        v12,
        v14,
        v15,
        v16,
        v17);
    }
    *v9 = v19;
    *((_BYTE *)this + 192) = 1;
  }
  else
  {
    v5 = v6 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v6 | 0x10000000, 0x3D0u, 0LL);
  }
  return v5;
}

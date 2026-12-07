/*
 * XREFs of ?SetIndependentFlipDuration@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJI@Z
 * Callers:
 *     ?SetIndependentFlipDuration@CGlobalCompositionSurfaceInfo@@UEAAJ_KI@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipDuration(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        unsigned int a2)
{
  int v2; // edi
  __int64 v3; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rcx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  _BOOL8 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+20h] [rbp-58h]
  void *v19; // [rsp+28h] [rbp-50h]
  void *v20; // [rsp+28h] [rbp-50h]
  char *v21; // [rsp+30h] [rbp-48h]
  int *v22; // [rsp+38h] [rbp-40h]
  int v23; // [rsp+40h] [rbp-38h]
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF
  int v25; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  v5 = 0;
  if ( a2 != *((_DWORD *)this + 56) )
  {
    v6 = *((_QWORD *)this + 25);
    v24 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_2c1fe8d2_95c7_47a6_865f_9c56f4e898cc,
           &v24);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x41Cu, 0LL);
    }
    else
    {
      v9 = *(_QWORD *)this;
      v22 = &v25;
      v21 = (char *)this + 220;
      v10 = *((_BYTE *)this + 193) != 0;
      LODWORD(v19) = 1 << *((_DWORD *)this + 54);
      v25 = 0;
      LODWORD(v17) = v3;
      v11 = NtSetCompositionSurfaceIndependentFlipInfo(
              *(_QWORD *)(v9 + 32),
              (__int64)this + 24,
              1LL,
              v10,
              v17,
              (__int64)v19);
      if ( v11 >= 0 )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
        {
          LOBYTE(v2) = *((_BYTE *)this + 193) != 0;
          v23 = v25;
          LODWORD(v22) = v3;
          LODWORD(v21) = v2;
          LODWORD(v20) = 1;
          LODWORD(v18) = *((_DWORD *)this + 55);
          McTemplateU0xxqqqqq_EventWriteTransfer(
            *(unsigned int *)(*(_QWORD *)this + 40LL),
            v12,
            *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
            *((_QWORD *)this + 3),
            v18,
            v20,
            v21,
            v22,
            v23);
        }
        v15 = v24;
        *((_DWORD *)this + 56) = v3;
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v15 + 80LL))(
          v15,
          g_qpcFrequency.QuadPart * v3 / 0x989680uLL,
          v14);
      }
      else
      {
        v5 = v11 | 0x10000000;
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v11 | 0x10000000, 0x426u, 0LL);
      }
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v24);
  }
  return v5;
}

/*
 * XREFs of ?PostPresent@CComposition@@QEAAJ_N@Z
 * Callers:
 *     ?Present@CComposition@@QEAAJPEAUFRAME_TIME_INFO@@@Z
 *     ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AreAnimateUpdatesRequired@CComposition@@IEAA_NXZ
 *     ?HasActiveInk@CSuperWetInkManager@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MustUpdateExpressions@CExpressionManager@@QEBA_NXZ
 *     ?PostPresent@CRenderTargetManager@@QEAA_N_N@Z
 *     ?ProcessRoundTripRequest@CComposition@@AEAA_NXZ
 *     ?RemoveRenderTarget@CRenderTargetManager@@QEAAXPEAVCRenderTarget@@@Z
 *     ?reserve_region@?$vector_facade@UtagCOMPOSITION_TARGET_ID_AND_STATS@@V?$buffer_impl@UtagCOMPOSITION_TARGET_ID_AND_STATS@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@_K0@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qqxx_EventWriteTransfer
 *     McTemplateU0qxqN4_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CComposition::PostPresent(CComposition *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  CComposition *v4; // rdi
  signed __int32 v5; // r15d
  char v6; // r13
  int v7; // r12d
  unsigned int v8; // ebx
  _DWORD *v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned __int8 v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 *v17; // r14
  char v18; // r12
  __int64 *v19; // r15
  __int64 *v20; // rsi
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  struct CRenderTarget **v27; // r15
  struct CRenderTarget **i; // rsi
  __int64 *v29; // r15
  __int64 *j; // rsi
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int32 v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned int k; // esi
  unsigned int v38; // ebx
  __int64 v39; // r14
  signed __int32 v40; // eax
  __int64 v41; // rcx
  int v42; // ecx
  unsigned int v43[2]; // [rsp+28h] [rbp-E0h]
  void *v44; // [rsp+30h] [rbp-D8h]
  char v45; // [rsp+48h] [rbp-C0h]
  __int64 v47; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v48; // [rsp+68h] [rbp-A0h]
  __int128 v49; // [rsp+78h] [rbp-90h]
  __int64 v50; // [rsp+88h] [rbp-80h]
  __int128 v51; // [rsp+98h] [rbp-70h] BYREF
  __int128 v52; // [rsp+A8h] [rbp-60h]
  _OWORD v53[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-10h]

  v3 = *((_QWORD *)this + 27);
  v4 = this;
  v5 = 0;
  v6 = a2;
  v45 = a2;
  if ( !*(_BYTE *)(v3 + 581) || *(_BYTE *)(v3 + 582) )
  {
    v7 = 0;
    if ( *((_BYTE *)this + 1273) )
    {
      v8 = 0;
      if ( *((_DWORD *)this + 116) )
      {
        do
        {
          v9 = *(_DWORD **)(*((_QWORD *)v4 + 55) + 8LL * v8);
          if ( v9 )
          {
            v10 = (unsigned int)v9[23];
            if ( (_DWORD)v10 || v9[21] )
            {
              if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000) != 0 )
              {
                McTemplateU0qqxx_EventWriteTransfer(v10, a2, (unsigned int)v9[4], v9[5], v10, v9[21]);
              }
              dword_1803E5AA0 += v9[23];
              dword_1803E5AA4 += v9[21];
              v9[23] = 0;
              v9[21] = 0;
            }
          }
          ++v8;
        }
        while ( v8 < *((_DWORD *)v4 + 116) );
      }
      *((_BYTE *)v4 + 1273) = 0;
    }
    if ( CComposition::ProcessRoundTripRequest(v4, a2, a3) )
    {
      v7 = 256;
    }
    if ( CComposition::AreAnimateUpdatesRequired(v4) )
    {
      v7 |= 0x10u;
    }
    v11 = v7 | 0x20;
    if ( !CExpressionManager::MustUpdateExpressions(*((CExpressionManager **)v4 + 53)) )
    {
      v11 = v7;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v4 + 28) + 56LL))(*((_QWORD *)v4 + 28)) )
    {
      v11 |= 0x40u;
    }
    if ( CSuperWetInkManager::HasActiveInk(*((CSuperWetInkManager **)v4 + 32)) )
    {
      v11 |= 0x400000u;
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v4 + 82) + 32LL))(*((_QWORD *)v4 + 82), 0LL, v11);
    }
    CHWDrawListEngineMetrics::s_cMegaRectPixelsSaved = 0;
  }
  v12 = CRenderTargetManager::PostPresent(*((CRenderTargetManager **)v4 + 27), v6);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v4 + 28) + 40LL))(*((_QWORD *)v4 + 28), v12);
  if ( *((_QWORD *)v4 + 62) )
  {
    v13 = *((_QWORD *)v4 + 61);
    v47 = *((_QWORD *)v4 + 62);
    v50 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    if ( v13 )
    {
      *(_QWORD *)&v48 = *(_QWORD *)(*(_QWORD *)v13 + 72LL);
      v14 = *(_QWORD *)(*(_QWORD *)v13 + 216LL);
    }
    else
    {
      *(_QWORD *)&v48 = 0LL;
      v14 = 0LL;
    }
    *((_QWORD *)&v48 + 1) = v14;
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v4 + 82) + 64LL))(*((_QWORD *)v4 + 82));
    v16 = *((_QWORD *)v4 + 27);
    *(_QWORD *)&v49 = v15;
    v17 = (__int64 *)(v16 + 80);
    v18 = 0;
    if ( 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(v16 + 88) - *(_QWORD *)(v16 + 80)) >> 3) )
    {
      *(_QWORD *)(v16 + 88) -= 8 * ((__int64)(*(_QWORD *)(v16 + 88) - *(_QWORD *)(v16 + 80)) >> 3);
    }
    *(_BYTE *)(v16 + 576) = 1;
    v19 = *(__int64 **)(v16 + 16);
    v20 = *(__int64 **)(v16 + 8);
    if ( v20 != v19 )
    {
      do
      {
        v21 = *v20;
        memset_0(&v51, 0, 0x68uLL);
        v22 = v21 + *(int *)(*(_QWORD *)(v21 + 80) + 12LL) + 80LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v22 + 48LL))(v22, v53) )
        {
          v23 = v21 + *(int *)(*(_QWORD *)(v21 + 80) + 12LL) + 80LL;
          v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
          if ( LODWORD(v53[0]) )
          {
            v18 = 1;
          }
          v25 = (__int64)(*(_QWORD *)(v16 + 88) - *(_QWORD *)(v16 + 80)) >> 3;
          v51 = *(_OWORD *)v24;
          *(_QWORD *)&v52 = *(_QWORD *)(v24 + 16);
          DWORD2(v52) = *(_DWORD *)(v24 + 24);
          v26 = detail::vector_facade<tagCOMPOSITION_TARGET_ID_AND_STATS,detail::buffer_impl<tagCOMPOSITION_TARGET_ID_AND_STATS,4,1,detail::liberal_expansion_policy>>::reserve_region(
                  v17,
                  0x4EC4EC4EC4EC4EC5LL * v25);
          *(_OWORD *)v26 = v51;
          *(_OWORD *)(v26 + 16) = v52;
          *(_OWORD *)(v26 + 32) = v53[0];
          *(_OWORD *)(v26 + 48) = v53[1];
          *(_OWORD *)(v26 + 64) = v53[2];
          *(_OWORD *)(v26 + 80) = v53[3];
          *(_QWORD *)(v26 + 96) = v54;
        }
        ++v20;
      }
      while ( v20 != v19 );
      v4 = this;
      v6 = v45;
    }
    *(_BYTE *)(v16 + 576) = 0;
    v27 = *(struct CRenderTarget ***)(v16 + 64);
    for ( i = *(struct CRenderTarget ***)(v16 + 56); i != v27; ++i )
    {
      CRenderTargetManager::RemoveRenderTarget((CRenderTargetManager *)v16, *i);
    }
    v29 = *(__int64 **)(v16 + 64);
    for ( j = *(__int64 **)(v16 + 56); j != v29; ++j )
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(j);
    }
    *(_QWORD *)(v16 + 64) = *(_QWORD *)(v16 + 56);
    if ( v18 && !*(_BYTE *)(v16 + 581) && g_pComposition )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)g_pComposition + 82) + 32LL))(
        *((_QWORD *)g_pComposition + 82),
        1000LL,
        128LL);
    }
    v31 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(v16 + 88) - *(_QWORD *)(v16 + 80)) >> 3);
    if ( v31 )
    {
      v50 = *v17;
    }
    else
    {
      v50 = 0LL;
    }
    v32 = *((_QWORD *)v4 + 81);
    DWORD2(v49) = v31;
    v33 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v47);
    v5 = v33;
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
    {
      v42 = 4;
      if ( DWORD2(v49) > 4 )
      {
        v42 = DWORD2(v49);
      }
      LODWORD(v44) = 104 * v42;
      v43[0] = DWORD2(v49);
      McTemplateU0qxqN4_EventWriteTransfer(
        v50,
        (unsigned int)(104 * v42),
        v33,
        *((_QWORD *)v4 + 62),
        *(_QWORD *)v43,
        v44,
        v50);
    }
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v5, 0x3FDu, 0LL);
      goto LABEL_48;
    }
    v35 = *((_QWORD *)v4 + 61);
    if ( v35 && v6 )
    {
      *(_QWORD *)(*(_QWORD *)v35 + 24LL) = 0LL;
    }
  }
  if ( *((_DWORD *)v4 + 208) )
  {
    v38 = 0;
    do
    {
      UnmapViewOfFile(*(LPCVOID *)(*((_QWORD *)v4 + 101) + 8LL * v38++));
    }
    while ( v38 < *((_DWORD *)v4 + 208) );
    *((_DWORD *)v4 + 208) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v4 + 808, 8u);
  }
LABEL_48:
  for ( k = 0; k < *((_DWORD *)v4 + 196); ++k )
  {
    v39 = *(_QWORD *)(*((_QWORD *)v4 + 95) + 8LL * k);
    v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 232LL))(v39);
    if ( v40 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0x305u, 0LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  *((_DWORD *)v4 + 196) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)v4 + 760, 8u);
  return (unsigned int)v5;
}

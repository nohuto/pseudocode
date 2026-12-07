/*
 * XREFs of ?ReclaimClonedVidPnTarget@@YAJPEBU_DXGDMM_INTERFACE@@QEAXQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@EQEAI4@Z
 * Callers:
 *     ?AugmentVidPnTopologyOnNoLkg@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAXPEBU_DXGDMM_INTERFACE@@IW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEQEA_KQEAI@Z
 * Callees:
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_SOURCE_MODE@@P6AJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@Q6AJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@0@Z1@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ReclaimClonedVidPnTarget(
        const struct _DXGDMM_INTERFACE *a1,
        __int64 a2,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a3,
        __int64 (__fastcall **a4)(struct D3DKMDT_HVIDPNTOPOLOGY__ *const, __int64, unsigned int *const *),
        char a5,
        unsigned int *const a6,
        unsigned int *const a7)
{
  unsigned int *v7; // r14
  unsigned int *v12; // r12
  unsigned int *v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *, __int64 *); // rax
  int v15; // eax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, unsigned int *const *); // rax
  int v18; // eax
  unsigned int *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(struct D3DKMDT_HVIDPNTOPOLOGY__ *const, __int64, unsigned int *const *); // rax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 v26; // r9
  const wchar_t *v27; // r9
  __int64 v28; // r8
  int v29; // eax
  char v31[8]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *v32; // [rsp+58h] [rbp-28h]
  void (__fastcall *v33)(__int64, unsigned int *); // [rsp+60h] [rbp-20h]
  __int64 v34; // [rsp+68h] [rbp-18h]
  int v35; // [rsp+70h] [rbp-10h]
  unsigned int v36; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+50h] BYREF

  v7 = 0LL;
  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, 3075LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDxgDmmInterface != NULL", 3075LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 3076LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hDxgAdapter != NULL", 3076LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry1(1LL, 3077LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPnTopology != NULL", 3077LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 3078LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_pDmmVidPnTopologyInterface != NULL",
      3078LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v12 = a6;
  if ( !a6 )
  {
    WdLogSingleEntry1(1LL, 3079LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_pReclaimedVidPnTargetId != NULL",
      3079LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v13 = a7;
  if ( !a7 )
  {
    WdLogSingleEntry1(1LL, 3080LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_pReclaimedPathSourceId != NULL",
      3080LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = 0LL;
  }
  v37 = 0LL;
  *v12 = -1;
  *v13 = -1;
  v14 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))*((_QWORD *)a1 + 1);
  v38 = 0LL;
  v15 = v14(a2, &v37, &v38);
  v16 = v15;
  if ( v15 >= 0 )
  {
    a6 = 0LL;
    v32 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, unsigned int *const *))(v38 + 8);
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    v31[0] = 0;
    v18 = v17(v37, &a6);
    v16 = v18;
    if ( v18 >= 0 )
    {
      v19 = a6;
      if ( !a6 )
      {
        WdLogSingleEntry1(1LL, 3123LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidPnSourceInfo != NULL", 3123LL, 0LL, 0LL, 0LL, 0LL);
        v19 = a6;
      }
      DXGDMM::AutoRelease<_D3DKMDT_VIDPN_SOURCE_MODE const *,long (*)(D3DKMDT_HVIDPNSOURCEMODESET__ *,_D3DKMDT_VIDPN_SOURCE_MODE const *),D3DKMDT_HVIDPNSOURCEMODESET__ *>::Own(
        (__int64)v31,
        (__int64)v19,
        *(_QWORD *)(v38 + 24),
        v37);
      v36 = -1;
      v7 = v32;
      if ( v32 )
      {
        while ( 1 )
        {
          v21 = *v7;
          v22 = *a4;
          a6 = 0LL;
          v23 = v22(a3, v21, &a6);
          v16 = v23;
          if ( v23 == -1071774919 )
          {
            if ( a6 )
            {
              WdLogSingleEntry1(1LL, 3148LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"sztNumPathsFromSource == 0",
                3148LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else if ( v23 < 0 )
          {
            WdLogSingleEntry3(2LL, (__int64)a3, v21, v23);
            v27 = L"Failed to get the number of paths in topology 0x%I64x originating from source 0x%I64x (status = 0x%I64x)";
            goto LABEL_37;
          }
          if ( (unsigned __int64)a6 > 1 )
          {
            break;
          }
          a7 = 0LL;
          v24 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *const *))(v38 + 16))(v37, v7, &a7);
          v16 = v24;
          if ( v24 < 0 )
          {
            WdLogSingleEntry3(2LL, (__int64)v7, v37, v24);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to acquire source following 0x%I64x in VidPN source set 0x%I64x (status = 0x%I64x)",
              (__int64)v7,
              v37,
              v16,
              0LL,
              0LL);
            goto LABEL_39;
          }
          DXGDMM::AutoRelease<_D3DKMDT_VIDPN_SOURCE_MODE const *,long (*)(D3DKMDT_HVIDPNSOURCEMODESET__ *,_D3DKMDT_VIDPN_SOURCE_MODE const *),D3DKMDT_HVIDPNSOURCEMODESET__ *>::Own(
            (__int64)v31,
            (__int64)a7,
            *(_QWORD *)(v38 + 24),
            v37);
          v7 = v32;
          if ( !v32 )
          {
            goto LABEL_27;
          }
        }
        v25 = ((__int64 (__fastcall *)(struct D3DKMDT_HVIDPNTOPOLOGY__ *const, _QWORD, __int64, unsigned int *))a4[1])(
                a3,
                (unsigned int)v21,
                1LL,
                &v36);
        v16 = v25;
        if ( v25 < 0 )
        {
          WdLogSingleEntry3(2LL, (__int64)a3, v21, v25);
          v27 = L"Failed to get target of the second path in topology 0x%I64x originating from source 0x%I64x (status = 0x%I64x)";
LABEL_37:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v27, (__int64)a3, v21, v16, 0LL, 0LL);
          goto LABEL_39;
        }
        v28 = v36;
        if ( v36 == -1 )
        {
          WdLogSingleEntry1(1LL, 3180LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"ClonedVidPnTargetId != D3DDDI_ID_UNINITIALIZED",
            3180LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v28 = v36;
        }
        LOBYTE(v26) = a5;
        v29 = ((__int64 (__fastcall *)(struct D3DKMDT_HVIDPNTOPOLOGY__ *const, _QWORD, __int64, __int64))a4[6])(
                a3,
                (unsigned int)v21,
                v28,
                v26);
        v16 = v29;
        if ( v29 < 0 )
        {
          WdLogSingleEntry4(2LL, v21, v36, (__int64)a3, v29);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to remove path (0x%I64x, 0x%I64x) from topology 0x%I64x which is the second path originating from tha"
             "t source (status = 0x%I64x)",
            v21,
            v36,
            (__int64)a3,
            v16,
            0LL);
          goto LABEL_39;
        }
LABEL_27:
        if ( v36 == -1 )
        {
          goto LABEL_38;
        }
        *v12 = v36;
        LODWORD(v16) = 0;
        *v13 = v21;
      }
      else
      {
LABEL_38:
        LODWORD(v16) = -1071774925;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = a3;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, v37, v18);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire first source in VidPN source set 0x%I64x (status = 0x%I64x)",
        v37,
        v16,
        0LL,
        0LL,
        0LL);
    }
LABEL_39:
    if ( v31[0] )
    {
      v33(v34, v7);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, a2, v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire source set for adapter 0x%I64x (status = 0x%I64x)",
      a2,
      v16,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v16;
}

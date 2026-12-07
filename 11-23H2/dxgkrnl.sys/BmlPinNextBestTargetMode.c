/*
 * XREFs of BmlPinNextBestTargetMode
 * Callers:
 *     BmlFunctionalizePath
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     BmlGetNextBestTargetMode
 *     BmlPinPathContentRotation
 *     BmlPinPathContentScaling
 *     BmlUnPinPartialPathModalityOnPath
 */

__int64 __fastcall BmlPinNextBestTargetMode(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v6; // r12
  unsigned int v7; // r14d
  __int64 v10; // rdx
  struct DMMVIDPNTARGETMODESET *v11; // rdi
  struct DMMVIDPNTARGETMODESET *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // esi
  int NextBestTargetMode; // eax
  unsigned int v19; // esi
  VIDPN_MGR *v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rax
  unsigned __int16 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // [rsp+50h] [rbp-19h]
  __int64 v33; // [rsp+58h] [rbp-11h] BYREF
  VIDPN_MGR *v34; // [rsp+60h] [rbp-9h]
  struct DMMVIDPNTARGETMODESET *v35; // [rsp+68h] [rbp-1h] BYREF
  struct DMMVIDPNTARGETMODESET *v36; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v37; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v38; // [rsp+D8h] [rbp+6Fh]
  unsigned __int16 v39; // [rsp+E0h] [rbp+77h]
  int v40; // [rsp+E8h] [rbp+7Fh] BYREF

  v39 = a3;
  v38 = a2;
  v4 = a2;
  v6 = 120LL * a3;
  v7 = 0;
  v34 = *(VIDPN_MGR **)(a2 + 48);
  v32 = a3;
  if ( !v34 )
  {
    WdLogSingleEntry0(1LL);
  }
  v36 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v11 = v36;
  if ( !v36 )
  {
    WdLogSingleEntry1(2LL, v10);
    v7 = -1071774968;
    goto LABEL_18;
  }
  v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 96));
  v35 = v12;
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
  v14[3] = v12;
  v14[4] = *(unsigned __int16 *)(v6 + a1 + 68);
  v15 = *(unsigned __int16 *)(v6 + a1 + 70);
  v14[5] = v15;
  if ( !v12 )
  {
    v17 = -1071774967;
    goto LABEL_43;
  }
  if ( *((struct DMMVIDPNTARGETMODESET **)v12 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v12 + 48) )
  {
    v17 = -1071774970;
LABEL_42:
    v4 = v38;
LABEL_43:
    v30 = v32;
LABEL_44:
    v31 = WdLogNewEntry5_WdTrace(v15);
    *(_QWORD *)(v31 + 24) = *(unsigned __int16 *)(v6 + a1 + 68);
    *(_QWORD *)(v31 + 32) = *(unsigned __int16 *)(v6 + a1 + 70);
    if ( *(_WORD *)(v6 + a1 + 70) && *(_WORD *)(v6 + a1 + 68) )
    {
      if ( (int)BmlUnPinPartialPathModalityOnPath(a1, v4, v39) < 0 )
      {
        WdLogSingleEntry3(3LL, a1, v30, v4);
      }
      *(_WORD *)(v6 + a1 + 68) = 0;
    }
    v7 = v17;
    goto LABEL_17;
  }
  v16 = -1;
  v37 = -1;
  if ( *(_WORD *)(v6 + a1 + 68) )
  {
    if ( !*((_QWORD *)v12 + 18) )
    {
      WdLogSingleEntry0(1LL);
    }
    v15 = *(unsigned __int16 *)(v6 + a1 + 70);
    if ( (_WORD)v15 )
    {
      v16 = *(_DWORD *)(*((_QWORD *)v12 + 18) + 24LL);
      v37 = v16;
      goto LABEL_10;
    }
    WdLogNewEntry5_WdTrace(v15);
    *(_WORD *)(v6 + a1 + 68) = 0;
    goto LABEL_32;
  }
  v15 = *(unsigned __int16 *)(v6 + a1 + 70);
  if ( (_WORD)v15 )
  {
    if ( *((_QWORD *)v12 + 18) )
    {
      WdLogSingleEntry0(1LL);
      v15 = *(unsigned __int16 *)(v6 + a1 + 70);
      v16 = v37;
    }
LABEL_10:
    v17 = -1071774970;
    if ( *(_WORD *)(v6 + a1 + 68) < (unsigned __int16)v15 )
    {
      while ( 1 )
      {
        v33 = 0LL;
        v40 = 1;
        NextBestTargetMode = BmlGetNextBestTargetMode(a1, v38, v39, v12, v11, v16, &v37, &v33, &v40);
        v17 = NextBestTargetMode;
        if ( NextBestTargetMode < 0 )
        {
          break;
        }
        v19 = v37;
        if ( v37 == -1 )
        {
          WdLogSingleEntry0(1LL);
        }
        v20 = v34;
        ++*(_WORD *)(v6 + a1 + 68);
        v17 = VIDPN_MGR::PinVidPnTargetMode(v20, v12, v19, 1);
        if ( v17 >= 0 )
        {
          v21 = v37;
          v22 = WdLogNewEntry5_WdTrace(v15);
          v23 = v39;
          *(_QWORD *)(v22 + 24) = v21;
          v24 = *((_QWORD *)v12 + 18);
          v25 = v38;
          v26 = v38;
          *(_QWORD *)(v24 + 152) = v33;
          *(_DWORD *)(v24 + 160) = v40;
          if ( (int)BmlPinPathContentScaling(a1, v26, v23) >= 0 && (int)BmlPinPathContentRotation(a1, v25, v39) >= 0 )
          {
            goto LABEL_17;
          }
          v17 = -1071774970;
        }
        *(_DWORD *)(v6 + a1 + 88) = v17;
        ++*(_DWORD *)(v6 + a1 + 76);
        if ( v17 != -1071774970 )
        {
          v29 = v17;
LABEL_40:
          v30 = v32;
          v4 = v38;
          WdLogSingleEntry4(3LL, v29, a1, v32, v38);
          goto LABEL_44;
        }
        if ( *(_WORD *)(v6 + a1 + 68) >= *(_WORD *)(v6 + a1 + 70) )
        {
          goto LABEL_42;
        }
        v16 = v37;
      }
      if ( NextBestTargetMode != -1071774970 )
      {
        v29 = NextBestTargetMode;
        goto LABEL_40;
      }
    }
    goto LABEL_42;
  }
  if ( !*((_QWORD *)v12 + 18) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)BmlPinPathContentScaling(a1, v4, a3) < 0 || (int)BmlPinPathContentRotation(a1, v4, a3) < 0 )
  {
    WdLogNewEntry5_WdTrace(v28);
LABEL_32:
    v7 = -1071774970;
    goto LABEL_17;
  }
  ++*(_WORD *)(v6 + a1 + 68);
LABEL_17:
  auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v35, 0LL);
LABEL_18:
  auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v36, 0LL);
  return v7;
}

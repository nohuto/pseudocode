/*
 * XREFs of BmlFunctionalizePath
 * Callers:
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     BmlGetNextBestSourceMode
 *     BmlIsSecondaryHardwareClonePath
 *     BmlPinNextBestTargetMode
 *     BmlUnPinSourceMode
 */

__int64 __fastcall BmlFunctionalizePath(_BYTE *a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // r14
  struct DMMVIDPNTARGETMODESET *v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rcx
  struct DMMVIDPNTARGETMODESET *v14; // rbx
  __int64 v15; // r12
  __int64 v16; // rdi
  int NextBestSourceMode; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ebx
  __int64 BestTargetMode; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  VIDPN_MGR *v26; // [rsp+80h] [rbp+8h]
  struct DMMVIDPNTARGETMODESET *v27; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v28; // [rsp+90h] [rbp+18h] BYREF
  __int64 v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v5 = a3;
  v8 = WdLogNewEntry5_WdTrace(a1);
  v9 = 120 * v5;
  *(_QWORD *)(v8 + 24) = v5;
  *(_QWORD *)(v8 + 32) = a2;
  v10 = (unsigned int)v5;
  v26 = *(VIDPN_MGR **)(a2 + 48);
  if ( !v26 )
  {
    WdLogSingleEntry0(1LL);
  }
  v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v27 = v11;
  v14 = v11;
  if ( !v11 )
  {
    LODWORD(v16) = -1071774968;
    goto LABEL_39;
  }
  if ( *((struct DMMVIDPNTARGETMODESET **)v11 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v11 + 48) )
  {
    LODWORD(v16) = -1071774970;
    goto LABEL_39;
  }
  LODWORD(v15) = -1;
  v28 = -1;
  if ( *(_WORD *)&a1[v9 + 64] )
  {
    if ( !*((_QWORD *)v11 + 18) )
    {
      WdLogSingleEntry0(v12);
    }
    BestTargetMode = (int)BmlPinNextBestTargetMode((__int64)a1, a2, v5, a4);
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v24) + 24) = BestTargetMode;
    if ( (int)BestTargetMode < 0 )
    {
      if ( *(_WORD *)&a1[v9 + 66] && !BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) )
      {
        LODWORD(v15) = *(_DWORD *)(*((_QWORD *)v14 + 18) + 24LL);
        v28 = v15;
        goto LABEL_10;
      }
      WdLogNewEntry5_WdTrace(v25);
      *(_WORD *)&a1[v9 + 64] = 0;
      LODWORD(BestTargetMode) = -1071774970;
    }
LABEL_24:
    LODWORD(v16) = BestTargetMode;
LABEL_17:
    v20 = v16;
LABEL_18:
    LODWORD(v16) = v20;
    goto LABEL_19;
  }
  if ( !*(_WORD *)&a1[v9 + 66] || BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) )
  {
    WdLogNewEntry5_WdTrace(v13);
    if ( !*((_QWORD *)v14 + 18) )
    {
      WdLogSingleEntry0(1LL);
    }
    BestTargetMode = (int)BmlPinNextBestTargetMode((__int64)a1, a2, v5, a4);
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v23) + 24) = BestTargetMode;
    if ( (int)BestTargetMode >= 0 )
    {
      ++*(_WORD *)&a1[v9 + 64];
    }
    goto LABEL_24;
  }
  if ( *((_QWORD *)v14 + 18) )
  {
    WdLogSingleEntry0(1LL);
  }
LABEL_10:
  LODWORD(v16) = -1071774970;
  while ( 1 )
  {
    if ( *(_WORD *)&a1[v9 + 64] >= *(_WORD *)&a1[v9 + 66] )
    {
      v10 = v5;
      goto LABEL_39;
    }
    NextBestSourceMode = BmlGetNextBestSourceMode((__int64)a1, a2, v5, (__int64)v14, v15, &v28);
    LODWORD(v16) = NextBestSourceMode;
    if ( NextBestSourceMode < 0 )
    {
      break;
    }
    v15 = v28;
    if ( v28 == -1 )
    {
      WdLogSingleEntry0(1LL);
    }
    ++*(_WORD *)&a1[v9 + 64];
    v16 = (int)VIDPN_MGR::PinVidPnSourceMode(v26, v14, v15, 1);
    v19 = WdLogNewEntry5_WdTrace(v18);
    *(_QWORD *)(v19 + 24) = v15;
    *(_QWORD *)(v19 + 32) = v16;
    if ( (int)v16 >= 0 )
    {
      LODWORD(v16) = BmlPinNextBestTargetMode((__int64)a1, a2, v5, v29);
      if ( (int)v16 >= 0 )
      {
        goto LABEL_17;
      }
    }
    *(_DWORD *)&a1[v9 + 88] = v16;
    ++*(_DWORD *)&a1[v9 + 72];
    if ( (_DWORD)v16 != -1071774970 )
    {
      v10 = v5;
      WdLogSingleEntry4(3LL, (int)v16, (__int64)a1, a2, v5);
      goto LABEL_39;
    }
  }
  v10 = v5;
  if ( NextBestSourceMode != -1071774970 )
  {
    WdLogSingleEntry4(3LL, NextBestSourceMode, (__int64)a1, v5, a2);
  }
LABEL_39:
  if ( *(_WORD *)&a1[v9 + 66] && !BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) && *(_WORD *)&a1[v9 + 64] )
  {
    v20 = BmlUnPinSourceMode(a1, a2, v5);
    if ( v20 >= 0 )
    {
      *(_WORD *)&a1[v9 + 64] = 0;
      goto LABEL_19;
    }
    WdLogSingleEntry3(3LL, (__int64)a1, a2, v10);
    goto LABEL_18;
  }
LABEL_19:
  auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v27, 0LL);
  return (unsigned int)v16;
}

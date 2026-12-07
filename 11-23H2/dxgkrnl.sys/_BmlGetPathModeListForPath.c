/*
 * XREFs of _BmlGetPathModeListForPath
 * Callers:
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetBitsPerPixel@DMMVIDPNSOURCEMODE@@QEBAIXZ
 *     ?GetNextMode@DMMVIDPNSOURCEMODESET@@QEAAPEAVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlAreRawModesEnabled
 *     BmlDoesSourceModeObeyConstraint
 *     BmlGetModeCategoryForRegion
 *     BmlIsSecondaryHardwareClonePath
 *     BmlUnPinSourceMode
 */

__int64 __fastcall BmlGetPathModeListForPath(_BYTE *a1, __int64 a2, unsigned __int16 a3, CCD_MODE_RESULT_SET *a4)
{
  struct DMMVIDPNSOURCEMODE *NextMode; // r15
  __int64 v5; // rbp
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rax
  struct DMMVIDPNTARGETMODESET *v12; // rax
  struct DMMVIDPNTARGETMODESET *v13; // rbx
  int PathModeListForPathTargetModes; // ebp
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rdi
  __int64 BitsPerPixel; // rcx
  unsigned __int16 v20; // di
  __int64 v21; // rbp
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // edi
  VIDPN_MGR *v27; // [rsp+30h] [rbp-68h]
  struct DMMVIDPNPRESENTPATH *Path; // [rsp+38h] [rbp-60h]
  struct DMMVIDPNTARGETMODESET *v29; // [rsp+40h] [rbp-58h] BYREF
  struct DMMVIDPNSOURCEMODE *v30; // [rsp+A8h] [rbp+10h]

  NextMode = 0LL;
  v5 = a3;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = WdLogNewEntry5_WdTrace(a1);
  v9 = 120 * v5;
  *(_QWORD *)(v8 + 24) = v5;
  v10 = v5;
  *(_QWORD *)(v8 + 32) = a2;
  v27 = *(VIDPN_MGR **)(a2 + 48);
  if ( !v27 )
  {
    WdLogSingleEntry0(1LL);
  }
  v11 = *(_QWORD *)&a1[v9 + 16];
  *(_WORD *)&a1[v9 + 64] = 0;
  *(_WORD *)&a1[v9 + 68] = 0;
  Path = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)(a2 + 96), *(_DWORD *)(v11 + 24), *(_DWORD *)(v11 + 28));
  v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
  v29 = v12;
  v13 = v12;
  if ( v12 )
  {
    v15 = (_QWORD *)((char *)v12 + 48);
    if ( (_QWORD *)*v15 == v15 )
    {
      PathModeListForPathTargetModes = 0;
      goto LABEL_34;
    }
    if ( BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) )
    {
      WdLogNewEntry5_WdTrace(v16);
      if ( !*((_QWORD *)v13 + 18) )
      {
        WdLogSingleEntry0(1LL);
      }
    }
    *(_QWORD *)&a1[v9 + 92] = 0LL;
    PathModeListForPathTargetModes = 0;
    *(_QWORD *)&a1[v9 + 100] = 0LL;
    v17 = (_QWORD *)*v15;
    v30 = (struct DMMVIDPNSOURCEMODE *)*((_QWORD *)v13 + 18);
    if ( (_QWORD *)*v15 != v15 )
    {
      NextMode = (struct DMMVIDPNSOURCEMODE *)(v17 - 1);
    }
    if ( !NextMode )
    {
      goto LABEL_34;
    }
    while ( 1 )
    {
      v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
      v18[3] = *((unsigned int *)NextMode + 6);
      v18[4] = *((unsigned int *)NextMode + 19);
      v18[5] = *((unsigned int *)NextMode + 20);
      BitsPerPixel = (unsigned int)DMMVIDPNSOURCEMODE::GetBitsPerPixel(NextMode);
      v18[6] = BitsPerPixel;
      v18[7] = *((int *)NextMode + 24);
      ++*(_DWORD *)&a1[v9 + 92];
      if ( (!v30 || v30 == NextMode)
        && (BmlAreRawModesEnabled((__int64)a1, v10)
         || (unsigned int)BmlGetModeCategoryForRegion((int *)NextMode + 19, &a1[v9 + 36], 0LL) != 1)
        && (v20 = a3, BmlDoesSourceModeObeyConstraint((__int64)a1, a3, NextMode)) )
      {
        ++*(_DWORD *)&a1[v9 + 96];
        v21 = *((unsigned int *)NextMode + 6);
        if ( !v30 )
        {
          v22 = (int)VIDPN_MGR::PinVidPnSourceMode(v27, v13, v21, 1);
          v24 = WdLogNewEntry5_WdTrace(v23);
          *(_QWORD *)(v24 + 24) = v21;
          *(_QWORD *)(v24 + 32) = v22;
          if ( (int)v22 < 0 )
          {
            PathModeListForPathTargetModes = 0;
            goto LABEL_30;
          }
          v20 = a3;
        }
        PathModeListForPathTargetModes = BmlGetPathModeListForPathTargetModes((__int64)a1, a2, v20, (__int64)Path, a4);
        if ( !v30 )
        {
          v25 = BmlUnPinSourceMode(a1, a2, v20);
          if ( v25 < 0 )
          {
            WdLogSingleEntry3(3LL, (__int64)a1, a2, v10);
            goto LABEL_35;
          }
        }
        if ( PathModeListForPathTargetModes < 0 )
        {
          WdLogSingleEntry3(2LL, (__int64)a1, a2, v10);
          goto LABEL_34;
        }
      }
      else
      {
        WdLogNewEntry5_WdTrace(BitsPerPixel);
      }
LABEL_30:
      NextMode = DMMVIDPNSOURCEMODESET::GetNextMode(v13, NextMode);
      if ( !NextMode )
      {
        goto LABEL_34;
      }
    }
  }
  PathModeListForPathTargetModes = -1071774968;
LABEL_34:
  v25 = PathModeListForPathTargetModes;
LABEL_35:
  auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v29, 0LL);
  return (unsigned int)v25;
}

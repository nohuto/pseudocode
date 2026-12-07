/*
 * XREFs of ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     BmlFunctionalizePath
 *     BmlGetRecommendedContentSizeForPath
 *     BmlIsSecondaryHardwareClonePath
 */

__int64 __fastcall BmlFunctionalizeVidPn(const struct BML_VIDPN_PATH_ORDER *a1, struct DMMVIDPN *a2)
{
  __int64 v4; // r15
  __int64 v5; // rax
  DMMVIDPNTOPOLOGY *v6; // rcx
  unsigned __int16 v7; // si
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // r13
  struct DMMVIDPNTARGETMODESET *v12; // rax
  __int16 v13; // cx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // si
  DMMVIDPNTOPOLOGY *v16; // r12
  __int64 v17; // rbp
  __int64 v18; // rcx
  struct DMMVIDPNPRESENTPATH *v19; // r14
  __int64 v20; // rcx
  int v21; // r14d
  unsigned __int16 v22; // di
  __int64 v23; // rsi
  _QWORD *v25; // rax
  struct DMMVIDPNPRESENTPATH *v26; // rbp
  struct DMMVIDPNPRESENTPATH *Path; // [rsp+70h] [rbp+8h] BYREF
  DMMVIDPNTOPOLOGY *v28; // [rsp+78h] [rbp+10h]

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v4 = *((_QWORD *)a2 + 6);
  if ( !v4 )
  {
    WdLogSingleEntry0(1LL);
  }
  v5 = WdLogNewEntry5_WdTrace(a1);
  v6 = (struct DMMVIDPN *)((char *)a2 + 96);
  v7 = 0;
  v28 = (struct DMMVIDPN *)((char *)a2 + 96);
  *(_QWORD *)(v5 + 24) = a2;
  if ( !*(_BYTE *)a1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v8 = 120LL * v7;
    v9 = *(_QWORD *)((char *)a1 + v8 + 16);
    *(_WORD *)((char *)a1 + v8 + 64) = 0;
    *(_WORD *)((char *)a1 + v8 + 68) = 0;
    v10 = *(unsigned int *)(v9 + 28);
    v11 = *(unsigned int *)(v9 + 24);
    Path = DMMVIDPNTOPOLOGY::FindPath(v6, *(_DWORD *)(v9 + 24), *(_DWORD *)(v9 + 28));
    if ( !Path )
    {
      WdLogSingleEntry5(3LL, (__int64)a1, v7, v11, v10, (__int64)a2);
      return 3223192345LL;
    }
    if ( BmlIsSecondaryHardwareClonePath((__int64)a1, v7, 0LL) )
    {
      break;
    }
    v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
    v13 = *(_WORD *)((char *)a1 + v8 + 66);
    Path = v12;
    if ( *((_QWORD *)v12 + 18) )
    {
      if ( v13 )
      {
LABEL_30:
        WdLogSingleEntry5(
          3LL,
          v7,
          (__int64)a2,
          *(unsigned int *)(*(_QWORD *)((char *)a1 + v8 + 16) + 24LL),
          *(unsigned int *)(*(_QWORD *)((char *)a1 + v8 + 16) + 28LL),
          (__int64)a1);
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&Path, 0LL);
        return 3223192328LL;
      }
    }
    else if ( !v13 )
    {
      goto LABEL_30;
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&Path, 0LL);
LABEL_13:
    v14 = *(unsigned __int8 *)a1;
    if ( ++v7 >= v14 )
    {
      v15 = 0;
      if ( (_BYTE)v14 )
      {
        v16 = (struct DMMVIDPN *)((char *)a2 + 96);
        while ( 1 )
        {
          v17 = v15;
          v18 = *((_QWORD *)a1 + 15 * v15 + 2);
          v19 = DMMVIDPNTOPOLOGY::FindPath(
                  (struct DMMVIDPN *)((char *)a2 + 96),
                  *(_DWORD *)(v18 + 24),
                  *(_DWORD *)(v18 + 28));
          if ( !v19 )
          {
            WdLogSingleEntry0(1LL);
          }
          v21 = BmlFunctionalizePath(a1, (__int64)a2, v15, (__int64)v19);
          if ( v21 < 0 )
          {
            if ( v21 != -1071774970 )
            {
              v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v20);
              v25[3] = a2;
              v25[4] = a1;
              v25[5] = v15;
              return (unsigned int)v21;
            }
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = v15;
            if ( !*(_QWORD *)(v4 + 8) )
            {
              WdLogSingleEntry0(1LL);
            }
            DxgkLogCodePointPacket(0x11u, v15, 0, 0, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 16LL) + 404LL));
            if ( !v15 )
            {
              return 3223192326LL;
            }
            --v15;
          }
          else
          {
            ++v15;
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = v17;
          }
          v14 = *(unsigned __int8 *)a1;
          if ( v15 >= v14 )
          {
            goto LABEL_21;
          }
        }
      }
      v16 = v28;
LABEL_21:
      v22 = 0;
      if ( (_BYTE)v14 )
      {
        do
        {
          v23 = *((_QWORD *)a1 + 15 * v22 + 2);
          if ( (*(_QWORD *)v23 & 0x20000000000000LL) != 0 )
          {
            if ( (*(_QWORD *)v23 & 0x20200LL) != 0x20200 )
            {
              WdLogSingleEntry0(1LL);
            }
            v26 = DMMVIDPNTOPOLOGY::FindPath(v16, *(_DWORD *)(v23 + 24), *(_DWORD *)(v23 + 28));
            if ( !v26 )
            {
              WdLogSingleEntry0(1LL);
            }
            if ( (int)BmlGetRecommendedContentSizeForPath((unsigned __int8 *)a1, v22, (__int64)v26, v23) < 0 )
            {
              WdLogSingleEntry0(1LL);
            }
          }
          ++v22;
        }
        while ( v22 < *(unsigned __int8 *)a1 );
      }
      return 0LL;
    }
    v6 = (struct DMMVIDPN *)((char *)a2 + 96);
  }
  if ( !*(_WORD *)((char *)a1 + v8 + 66) )
  {
    goto LABEL_13;
  }
  WdLogSingleEntry5(
    3LL,
    v7,
    (__int64)a2,
    *(unsigned int *)(*(_QWORD *)((char *)a1 + v8 + 16) + 24LL),
    *(unsigned int *)(*(_QWORD *)((char *)a1 + v8 + 16) + 28LL),
    (__int64)a1);
  return 3223192345LL;
}

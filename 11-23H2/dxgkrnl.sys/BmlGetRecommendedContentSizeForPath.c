/*
 * XREFs of BmlGetRecommendedContentSizeForPath
 * Callers:
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?GetNextMode@DMMVIDPNSOURCEMODESET@@QEBAPEBVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     BmlAreRawModesEnabled
 *     BmlCompareRegionsWithPivot
 *     BmlGetModeCategoryForRegion
 *     BmlIsSupportedSourceMode
 */

__int64 __fastcall BmlGetRecommendedContentSizeForPath(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  struct DMMVIDPNTARGETMODESET *v8; // rax
  struct DMMVIDPNTARGETMODESET *v9; // rbx
  unsigned int v10; // edi
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  UINT v13; // ebp
  UINT v14; // eax
  bool v15; // cl
  UINT v16; // r15d
  __int64 v17; // rax
  const struct DMMVIDPNSOURCEMODE *v18; // rdi
  const struct DMMVIDPNSOURCEMODE *NextMode; // r14
  int v20; // eax
  struct _D3DKMDT_2DREGION v22; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h]
  bool v24; // [rsp+90h] [rbp+8h]

  v4 = a2;
  if ( !a1 || a2 >= *a1 || !a3 || !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (*(_QWORD *)a4 & 0x20000000020000LL) != 0x20000000020000LL )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a3 + 88));
  v9 = v8;
  if ( !v8 )
  {
    v10 = -1071774968;
    goto LABEL_32;
  }
  v11 = (_QWORD *)((char *)v8 + 48);
  v12 = (_QWORD *)*v11;
  if ( (_QWORD *)*v11 == v11 )
  {
    v10 = -1071774970;
    goto LABEL_32;
  }
  v13 = *(_DWORD *)(a4 + 152);
  v14 = *(_DWORD *)(a4 + 156);
  v15 = ((*(_DWORD *)(a4 + 132) - 2) & 0xFFFFFFFD) == 0;
  v22 = 0LL;
  v24 = v15;
  if ( v15 )
  {
    v16 = v14;
    v22.cx = v14;
    v22.cy = v13;
  }
  else
  {
    v16 = v13;
    v22.cx = v13;
    v13 = v14;
    v22.cy = v14;
  }
  v17 = 120 * v4;
  v18 = 0LL;
  v23 = v17;
  NextMode = (const struct DMMVIDPNSOURCEMODE *)(v12 - 1);
  if ( !NextMode )
  {
LABEL_31:
    v10 = -1071774970;
    WdLogSingleEntry4(2LL, v16, v13, a3, -1071774970LL);
LABEL_32:
    if ( v9 )
    {
      goto LABEL_33;
    }
    return v10;
  }
  do
  {
    if ( BmlIsSupportedSourceMode(NextMode, 1, *(_DWORD *)&a1[v17 + 120], 1)
      && (BmlAreRawModesEnabled((__int64)a1, a2)
       || (unsigned int)BmlGetModeCategoryForRegion((int *)NextMode + 19, &a1[v23 + 36], 0LL) != 1) )
    {
      if ( v18 )
      {
        if ( (unsigned int)BmlCompareRegionsWithPivot(
                             (struct _D3DKMDT_2DREGION *)((char *)NextMode + 76),
                             (struct _D3DKMDT_2DREGION *)((char *)v18 + 76),
                             &v22) != 1 )
        {
          goto LABEL_25;
        }
        if ( *((_DWORD *)v18 + 19) == v16 && *((_DWORD *)v18 + 20) == v13 )
        {
          WdLogSingleEntry0(1LL);
        }
      }
      v18 = NextMode;
    }
LABEL_25:
    NextMode = DMMVIDPNSOURCEMODESET::GetNextMode(v9, NextMode);
    v17 = v23;
  }
  while ( NextMode );
  if ( !v18 )
  {
    goto LABEL_31;
  }
  if ( v24 )
  {
    *(_DWORD *)(a4 + 160) = *((_DWORD *)v18 + 20);
    v20 = *((_DWORD *)v18 + 19);
  }
  else
  {
    *(_DWORD *)(a4 + 160) = *((_DWORD *)v18 + 19);
    v20 = *((_DWORD *)v18 + 20);
  }
  *(_DWORD *)(a4 + 164) = v20;
  v10 = 0;
LABEL_33:
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v9 + 88));
  return v10;
}

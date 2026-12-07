/*
 * XREFs of ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 * Callers:
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?RemovePath@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIE@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNTARGETMODE@@QEAA@I@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?PinPathContentRotation@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 *     ?PinPathContentScaling@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODE@@QEBAXQEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?UnpinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall VIDPN_MGR::RemovePathFromVidPnTopology(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // r12
  __int64 v7; // r14
  struct DMMVIDPNPRESENTPATH *Path; // rsi
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // rax
  __int64 Container; // rdi
  __int64 v16; // r9
  __int64 v17; // rdx
  int NumPathsFromSource; // eax
  int v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  struct DMMVIDPNTARGETMODESET *v22; // rax
  __int64 v23; // rdx
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  int v26; // ecx
  __int128 v27; // xmm0
  struct DMMVIDPNTARGETMODESET *v28; // rax
  DMMVIDPNSOURCEMODESET *v29; // rbx
  DMMVIDPNSOURCEMODE *v30; // rcx
  UINT cx; // ecx
  int v32; // eax
  struct DMMVIDPNTARGETMODESET *v33; // rax
  char *v34; // r14
  __int64 v35; // rdi
  struct DMMVIDPNTARGETMODESET *v36; // rcx
  char *v37; // rax
  int v38; // eax
  struct DMMVIDPNTARGETMODESET *v39; // rax
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v45; // [rsp+20h] [rbp-E0h]
  char v46; // [rsp+40h] [rbp-C0h]
  char v47; // [rsp+41h] [rbp-BFh]
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v48; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v49; // [rsp+48h] [rbp-B8h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v50; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v51; // [rsp+58h] [rbp-A8h] BYREF
  struct DMMVIDPNTARGETMODESET *v52; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v53[24]; // [rsp+68h] [rbp-98h] BYREF
  _D3DKMDT_VIDPN_SOURCE_MODE v54; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v55[72]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v56; // [rsp+F8h] [rbp-8h]
  __int128 v57; // [rsp+108h] [rbp+8h]
  __int128 v58; // [rsp+118h] [rbp+18h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  int v60; // [rsp+130h] [rbp+30h]
  char v61; // [rsp+13Ch] [rbp+3Ch]
  __int64 v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  int v64; // [rsp+150h] [rbp+50h]

  v5 = a4;
  v7 = a3;
  v46 = 0;
  v47 = 0;
  Path = 0LL;
  memset(&v54, 0, sizeof(v54));
  DMMVIDPNTARGETMODE::DMMVIDPNTARGETMODE((DMMVIDPNTARGETMODE *)v55, 0);
  v48 = D3DKMDT_VPPR_UNPINNED;
  v50 = D3DKMDT_VPPS_UNPINNED;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (_DWORD)v7 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (_DWORD)v5 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)a2 + 76)) - 1) & *((_WORD *)a2 + 39)) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v53,
    ((unsigned __int64)a2 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64),
    2u,
    v10,
    v45,
    1LL);
  v11 = DMMVIDPNTOPOLOGY::RemovePath(a2, v7, v5, 0LL);
  v13 = v11;
  if ( v11 < 0 )
  {
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
    v14[3] = v7;
    v14[4] = v5;
    v14[5] = a2;
    v14[6] = v13;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v53);
    return (unsigned int)v13;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v53);
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v17 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 2920LL) + 289LL) )
  {
    if ( !v17 )
    {
      WdLogSingleEntry0(1LL);
    }
    v17 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 2920LL) + 290LL) )
    {
      goto LABEL_20;
    }
  }
  if ( !v17 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 216LL) + 64LL) + 40LL)
                 + 28LL) >= 0x4003u )
  {
LABEL_20:
    v51 = 0LL;
    NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(a2, v7, &v51);
    v13 = NumPathsFromSource;
    if ( NumPathsFromSource == -1071774919 )
    {
      v51 = 0LL;
      goto LABEL_45;
    }
    if ( NumPathsFromSource < 0 )
    {
      goto LABEL_33;
    }
    if ( v51 != 1 )
    {
      goto LABEL_45;
    }
    v48 = D3DKMDT_VPPR_UNINITIALIZED;
    v19 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(a2, v7, 0LL, (unsigned int *)&v48);
    v13 = v19;
    if ( v19 < 0 )
    {
LABEL_33:
      WdLogSingleEntry3(2LL, v7, Container & -(__int64)(Container != -88), v13);
      return (unsigned int)v13;
    }
    if ( v48 == -1 )
    {
      WdLogSingleEntry0(1LL);
    }
    Path = DMMVIDPNTOPOLOGY::FindPath(a2, v7, v48);
    if ( !Path )
    {
      WdLogSingleEntry0(1LL);
    }
    v20 = *((_DWORD *)Path + 29);
    v16 = 254LL;
    if ( v20 == 254 || (((unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v20) - 2) & 0xFFFFFFFD) != 0 )
    {
      v48 = (int)v16;
      goto LABEL_45;
    }
    if ( !a5 )
    {
      v13 = -1071774970LL;
      goto LABEL_33;
    }
    v48 = (unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(v21);
    DMMVIDPNPRESENTPATH::UnpinContentRotation(Path);
    v50 = *((_DWORD *)Path + 28);
    if ( v50 != D3DKMDT_VPPS_UNPINNED )
    {
      DMMVIDPNPRESENTPATH::UnpinContentScaling(Path);
    }
    v22 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
    v52 = v22;
    if ( v22 )
    {
      v23 = *((_QWORD *)v22 + 18);
      if ( v23 )
      {
        v24 = *(_OWORD *)(v23 + 72);
        v60 = *(_DWORD *)(v23 + 128);
        v25 = *(_OWORD *)(v23 + 88);
        v61 = *(_BYTE *)(v23 + 140);
        v62 = *(_QWORD *)(v23 + 144);
        v63 = *(_QWORD *)(v23 + 152);
        v26 = *(_DWORD *)(v23 + 160);
        v56 = v24;
        v64 = v26;
        v27 = *(_OWORD *)(v23 + 104);
        v47 = 1;
        v57 = v25;
        *(_QWORD *)&v25 = *(_QWORD *)(v23 + 120);
        v58 = v27;
        v59 = v25;
        DMMVIDPNTARGETMODESET::UnpinMode(v22);
      }
    }
    v28 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
    v49 = (__int64)v28;
    v29 = v28;
    if ( v28 )
    {
      v30 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v28 + 18);
      if ( v30 )
      {
        v46 = 1;
        DMMVIDPNSOURCEMODE::Serialize(v30, &v54);
        DMMVIDPNSOURCEMODESET::UnpinMode(v29);
        if ( v54.Type != D3DKMDT_RMT_TEXT )
        {
          v54.Format.Graphics.PrimSurfSize = (D3DKMDT_2DREGION)__PAIR64__(
                                                                 v54.Format.Graphics.PrimSurfSize.cx,
                                                                 v54.Format.Graphics.PrimSurfSize.cy);
          cx = v54.Format.Graphics.VisibleRegionSize.cx;
          v54.Format.Graphics.VisibleRegionSize.cx = v54.Format.Graphics.VisibleRegionSize.cy;
          *(_QWORD *)(&v54.Format.Text + 3) = cx;
        }
      }
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v49, 0LL);
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v52, 0LL);
  }
LABEL_45:
  if ( *((struct DMMVIDPNTOPOLOGY *const *)a2 + 3) != (struct DMMVIDPNTOPOLOGY *const)((char *)a2 + 24) )
  {
    v49 = -1LL;
    LOBYTE(v16) = 1;
    v32 = VIDPN_MGR::FormalizeVidPnChange(
            (__int64)this,
            Container & -(__int64)(Container != -88),
            2,
            v16,
            (DXGK_ENUM_PIVOT *)&v49);
    LODWORD(v13) = v32;
    if ( v32 < 0 )
    {
      WdLogSingleEntry4(2LL, v7, v5, Container & -(__int64)(Container != -88), v32);
      return (unsigned int)v13;
    }
  }
  if ( v46 )
  {
    v33 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
    v49 = (__int64)v33;
    v13 = (__int64)v33;
    if ( !v33 )
    {
      goto LABEL_69;
    }
    v34 = (char *)v33 + 48;
    v35 = 0LL;
    v36 = (struct DMMVIDPNTARGETMODESET *)*((_QWORD *)v33 + 6);
    if ( v36 != (struct DMMVIDPNTARGETMODESET *)((char *)v33 + 48) )
    {
      v35 = (__int64)v36 - 8;
    }
    if ( !v35 )
    {
      goto LABEL_69;
    }
    do
    {
      if ( v54.Type != D3DKMDT_RMT_TEXT && *(_DWORD *)(v35 + 72) != 2 )
      {
        v54.Format.Graphics.Stride = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)v35)->Stride;
      }
      if ( DMMVIDPNSOURCEMODE::operator==(v35, (__int64)&v54) )
      {
        break;
      }
      v37 = *(char **)(v35 + 8);
      v35 = (__int64)(v37 - 8);
      if ( v37 == v34 )
      {
        v35 = 0LL;
      }
    }
    while ( v35 );
    if ( !v35 )
    {
LABEL_69:
      WdLogSingleEntry0(2LL);
      LODWORD(v13) = -1071774958;
      goto LABEL_70;
    }
    v38 = VIDPN_MGR::PinVidPnSourceMode(this, (struct DMMVIDPNSOURCEMODESET *const)v13, *(_DWORD *)(v35 + 24), 1);
    LODWORD(v13) = v38;
    if ( v38 < 0 )
    {
      WdLogSingleEntry1(2LL, v38);
LABEL_70:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v49, 0LL);
      return (unsigned int)v13;
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v49, 0LL);
  }
  if ( v47 )
  {
    v39 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
    v49 = (__int64)v39;
    v13 = (__int64)v39;
    if ( !v39 || (v40 = Set<DMMVIDPNTARGETMODE>::FindByValue((__int64)v39 + 24, (__int64)v55)) == 0 )
    {
      WdLogSingleEntry0(2LL);
      LODWORD(v13) = -1071774958;
      goto LABEL_78;
    }
    v41 = VIDPN_MGR::PinVidPnTargetMode(this, (struct DMMVIDPNTARGETMODESET *const)v13, *(_DWORD *)(v40 + 24), 1);
    LODWORD(v13) = v41;
    if ( v41 < 0 )
    {
      WdLogSingleEntry1(2LL, v41);
LABEL_78:
      auto_rc<DMMVIDPNTARGETMODESET>::reset(&v49, 0LL);
      return (unsigned int)v13;
    }
    auto_rc<DMMVIDPNTARGETMODESET>::reset(&v49, 0LL);
  }
  if ( (v50 == D3DKMDT_VPPS_UNPINNED || (v42 = VIDPN_MGR::PinPathContentScaling(this, Path, v50), v13 = v42, v42 >= 0))
    && (v48 == D3DKMDT_VPPR_UNPINNED || (v43 = VIDPN_MGR::PinPathContentRotation(this, Path, v48), v13 = v43, v43 >= 0)) )
  {
    LODWORD(v13) = 0;
  }
  else
  {
    WdLogSingleEntry1(2LL, v13);
  }
  return (unsigned int)v13;
}

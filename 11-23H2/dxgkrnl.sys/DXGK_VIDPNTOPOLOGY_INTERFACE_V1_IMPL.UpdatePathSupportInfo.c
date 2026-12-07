/*
 * XREFs of ?UpdatePathSupportInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DisallowModifyingAction@ProtectableFromChange@@QEAAXE@Z
 *     ?IsDriverAspectRatioCenteredMaxSupported@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsDriverCustomScalingSupported@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsDriverSupportPathIndependentRotation@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SetRotationSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?SetScalingSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::UpdatePathSupportInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r12
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v12; // r15
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v13; // rbp
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v14; // rbp
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rax
  bool v20; // zf
  struct DMMVIDPNTARGETMODESET *v21; // rax
  DMMVIDPNTARGET *v22; // rcx
  struct DMMVIDPNTARGETMODESET *v23; // rbx
  struct DMMVIDPNTARGETMODESET *v24; // rax
  unsigned int v25; // ecx
  struct DMMVIDPNTARGETMODESET *v26; // rdi
  __int64 v27; // r13
  unsigned __int64 v28; // r8
  int v29; // r9d
  unsigned __int64 v30; // r12
  int v31; // eax
  int v32; // edx
  unsigned __int64 v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // r8
  void (__fastcall ***v37)(_QWORD, __int64, __int64); // rcx
  int v38; // eax
  int v39; // edi
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v40; // rax
  __int64 v41; // rbx
  struct DMMVIDPNTARGETMODESET *v42; // [rsp+50h] [rbp-78h] BYREF
  struct DMMVIDPNTARGETMODESET *v43; // [rsp+58h] [rbp-70h] BYREF
  __int64 v44; // [rsp+68h] [rbp-60h]
  __int64 v45; // [rsp+70h] [rbp-58h]
  int v46; // [rsp+78h] [rbp-50h] BYREF
  __int64 v47; // [rsp+80h] [rbp-48h]
  char v48; // [rsp+88h] [rbp-40h]
  __int64 v49; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v50; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v51; // [rsp+E8h] [rbp+20h]

  v46 = -1;
  v47 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v48 = 1;
    v46 = 7038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7038);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v46, 7038);
  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v34 = -1073741811;
    goto LABEL_44;
  }
  v6 = *(_DWORD *)a2;
  v7 = *((unsigned int *)a2 + 1);
  v8 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
  v45 = v6;
  v9 = (unsigned int)v6;
  v44 = v7;
  v10 = (unsigned int)v7;
  v8[3] = v6;
  v8[4] = v7;
  v8[5] = this;
  v8[6] = a2;
  if ( !this || *((_DWORD *)this + 46) != 1833173002 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v34 = -1071774976;
    goto LABEL_44;
  }
  v11 = *((_DWORD *)a2 + 83);
  if ( (v11 & 1) == 0 )
  {
    *((_DWORD *)a2 + 83) = v11 | 1;
  }
  v12 = a2 + 4;
  if ( *((_BYTE *)this + 76) <= 3u )
  {
    WdLogSingleEntry0(1LL);
    v9 = v6;
    v10 = v7;
  }
  if ( (*((_BYTE *)this + 78) & 8) == 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v34 = -1073741790;
    goto LABEL_89;
  }
  v13 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
  if ( v13 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
  {
    goto LABEL_73;
  }
  v14 = (struct D3DKMDT_HVIDPNTOPOLOGY__ *)((char *)v13 - 8);
  while ( v14 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v14 + 11) + 24LL) == (_DWORD)v6
      && *(_DWORD *)(*((_QWORD *)v14 + 12) + 24LL) == (_DWORD)v7 )
    {
      break;
    }
    v40 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v14 + 1);
    v14 = (struct D3DKMDT_HVIDPNTOPOLOGY__ *)((char *)v40 - 8);
    if ( v40 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
    {
      v14 = 0LL;
    }
  }
  if ( !v14 )
  {
LABEL_73:
    WdLogSingleEntry3(2LL, v9, v10, (__int64)this);
    v34 = -1071774937;
LABEL_89:
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    goto LABEL_44;
  }
  v15 = *((_QWORD *)v14 + 11);
  v16 = *(_QWORD *)(v15 + 104);
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 96));
    v17 = *(_QWORD *)(v15 + 104);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = *((_QWORD *)v14 + 12);
  v50 = v17;
  v19 = *(_QWORD *)(v18 + 104);
  if ( v19 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 96));
    v19 = *(_QWORD *)(v18 + 104);
  }
  v20 = *(_QWORD *)(v17 + 144) == 0LL;
  v49 = v19;
  if ( v20 || !*(_QWORD *)(v19 + 144) )
  {
    if ( v19 )
    {
      v37 = (void (__fastcall ***)(_QWORD, __int64, __int64))(v19 + 88);
      v38 = _InterlockedDecrement((volatile signed __int32 *)(v19 + 96));
      if ( v38 )
      {
        if ( v38 < 0 )
        {
          v41 = v38;
          WdLogSingleEntry1(2LL, v38);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Client is trying to release a destroyed object (ref count = %I64d)!",
            v41,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else if ( v37 )
      {
        (**v37)(v37, 1LL, v10);
      }
    }
    v39 = _InterlockedDecrement((volatile signed __int32 *)(v17 + 96));
    if ( v39 )
    {
      if ( v39 < 0 )
      {
        WdLogSingleEntry1(2LL, v39);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Client is trying to release a destroyed object (ref count = %I64d)!",
          v39,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else if ( v17 != -88 )
    {
      (**(void (__fastcall ***)(__int64, __int64, __int64))(v17 + 88))(v17 + 88, 1LL, v10);
    }
    DMMVIDPNPRESENTPATH::SetScalingSupport(
      (struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)v14,
      (const struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)a2 + 4);
    goto LABEL_33;
  }
  auto_rc<DMMVIDPNTARGETMODESET>::reset(&v49, 0LL);
  auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v50, 0LL);
  v21 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v14 + 11));
  v22 = (DMMVIDPNTARGET *)*((_QWORD *)v14 + 12);
  v23 = v21;
  v43 = v21;
  v24 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v22);
  v25 = *((_DWORD *)v14 + 29);
  v26 = v24;
  v42 = v24;
  v27 = *((_QWORD *)v24 + 18);
  v51 = *(_QWORD *)(*((_QWORD *)v23 + 18) + 76LL);
  v50 = v51;
  v29 = D3DKMDT_VPPR_GET_OFFSET_ROTATION(v25);
  if ( ((v29 - 2) & 0xFFFFFFFD) == 0 )
  {
    v31 = v28;
LABEL_27:
    v32 = HIDWORD(v50);
    goto LABEL_28;
  }
  v30 = HIDWORD(v28);
  v31 = HIDWORD(v28);
  if ( v29 == 254 )
  {
    if ( DMMVIDPNPRESENTPATH::IsDriverSupportPathIndependentRotation((DMMVIDPNPRESENTPATH *)v14) )
    {
      if ( (_DWORD)v51 == *(_DWORD *)(v27 + 84) && (_DWORD)v30 == *(_DWORD *)(v27 + 88) )
      {
        auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v42, 0LL);
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v43, 0LL);
        goto LABEL_58;
      }
      v31 = v50;
      goto LABEL_27;
    }
    v31 = v30;
  }
  v32 = v50;
LABEL_28:
  if ( v32 != *(_DWORD *)(v27 + 84) || v31 != *(_DWORD *)(v27 + 88) )
  {
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v26 + 88));
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v23 + 88));
    if ( a2 == (struct D3DKMDT_HVIDPNTOPOLOGY__ *const)-16LL )
    {
      WdLogSingleEntry0(1LL);
    }
    v14[30] = *(_DWORD *)v12;
    if ( !DMMVIDPNPRESENTPATH::IsDriverCustomScalingSupported((DMMVIDPNPRESENTPATH *)v14)
      && ((_DWORD)v14[30] & 0x10) != 0 )
    {
      WdLogSingleEntry0(3LL);
      *((_DWORD *)v14 + 30) &= ~0x10u;
    }
    if ( !DMMVIDPNPRESENTPATH::IsDriverAspectRatioCenteredMaxSupported((DMMVIDPNPRESENTPATH *)v14)
      && ((_DWORD)v14[30] & 8) != 0 )
    {
      WdLogSingleEntry0(3LL);
      *((_DWORD *)v14 + 30) &= ~8u;
    }
    goto LABEL_33;
  }
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v26 + 88));
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v23 + 88));
LABEL_58:
  if ( VIDPN_MGR::_bShouldLogOn1277688 && (*(_DWORD *)v12 & 6) != 0 )
  {
    WdLogSingleEntry2(3LL, v45, v44);
    VIDPN_MGR::_bShouldLogOn1277688 = 0;
  }
  *((_DWORD *)v14 + 30) = 1;
  if ( !DMMVIDPNPRESENTPATH::IsDriverCustomScalingSupported((DMMVIDPNPRESENTPATH *)v14) && ((_DWORD)v14[30] & 0x10) != 0 )
  {
    WdLogSingleEntry0(3LL);
    *((_DWORD *)v14 + 30) &= ~0x10u;
  }
  if ( !DMMVIDPNPRESENTPATH::IsDriverAspectRatioCenteredMaxSupported((DMMVIDPNPRESENTPATH *)v14)
    && ((_DWORD)v14[30] & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    *((_DWORD *)v14 + 30) &= ~8u;
  }
LABEL_33:
  DMMVIDPNPRESENTPATH::SetRotationSupport(
    (DMMVIDPNPRESENTPATH *)v14,
    (const struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *)a2 + 6);
  v14[42] = a2[83];
  v33 = *((_QWORD *)this + 17);
  if ( v33 <= 3 )
  {
    WdLogSingleEntry0(1LL);
    v33 = *((_QWORD *)this + 17);
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 18) + 24LL) != 255LL )
  {
    if ( v33 <= 3 )
    {
      WdLogSingleEntry0(1LL);
    }
    --*(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
  }
  if ( *((_QWORD *)this + 17) <= 3uLL )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*(_QWORD *)(*((_QWORD *)this + 18) + 24LL) )
  {
    ProtectableFromChange::DisallowModifyingAction((DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 56), 3u);
  }
  v34 = 0;
LABEL_44:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v35, v46);
  }
  return v34;
}

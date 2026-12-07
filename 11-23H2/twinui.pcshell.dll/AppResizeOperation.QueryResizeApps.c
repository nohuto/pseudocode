/*
 * XREFs of ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z
 * Callees:
 *     ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AppResizeOperation::QueryResizeApps(__int64 a1, int a2, __int64 a3)
{
  const struct LAYOUT_ENVIRONMENT_DETAILS *v5; // rdx
  enum DEVICE_SCALE_FACTOR v6; // r8d
  int v7; // esi
  int v8; // r12d
  int v9; // r13d
  unsigned int v10; // r15d
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, GUID *, __int64); // rsi
  __int64 *v22; // rcx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v25; // rcx
  __int64 v27; // rbx
  int (__fastcall *v28)(__int64, GUID *, __int64); // rsi
  int v29; // r15d
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v32; // eax
  __int64 v33; // rdi
  __int64 (__fastcall *v34)(__int64, __int64, GUID *, __int64 *); // rbx
  int v35; // eax
  __int64 v36; // rdi
  __int64 (__fastcall *v37)(__int64, __int64, GUID *, __int64 *); // rbx
  int v38; // eax
  int v39; // r10d
  int v40; // r8d
  __int64 v41; // rdi
  __int64 (__fastcall *v42)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v43; // eax
  __int64 v44; // rdi
  __int64 (__fastcall *v45)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v46; // eax
  int v47; // r10d
  int v48; // r8d
  __int64 v49; // rdi
  __int64 (__fastcall *v50)(__int64, __int64, GUID *, __int64 *); // rbx
  int v51; // eax
  __int64 v52; // rdi
  __int64 (__fastcall *v53)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v54; // eax
  __int64 v55; // rdi
  __int64 (__fastcall *v56)(__int64, __int64, GUID *, __int64 *); // rbx
  int v57; // eax
  __int64 v58; // [rsp+30h] [rbp-49h] BYREF
  __int64 v59; // [rsp+38h] [rbp-41h] BYREF
  __int64 v60; // [rsp+40h] [rbp-39h] BYREF
  int v61; // [rsp+48h] [rbp-31h] BYREF
  int v62; // [rsp+4Ch] [rbp-2Dh]
  int v63; // [rsp+50h] [rbp-29h]
  int v64; // [rsp+54h] [rbp-25h]
  int v65; // [rsp+58h] [rbp-21h] BYREF
  int v66; // [rsp+5Ch] [rbp-1Dh]
  int v67; // [rsp+60h] [rbp-19h]
  int v68; // [rsp+64h] [rbp-15h]
  int v69; // [rsp+68h] [rbp-11h] BYREF
  int v70; // [rsp+6Ch] [rbp-Dh]
  int v71; // [rsp+70h] [rbp-9h]
  int v72; // [rsp+74h] [rbp-5h]
  int v73; // [rsp+78h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v58 = a3;
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), &v69);
  v7 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)&v69, v5, v6);
  v8 = v71;
  v9 = v69;
  v10 = v71 - v69 - v7;
  if ( !a2 )
  {
    v60 = 0LL;
    v52 = *(_QWORD *)(a1 + 64);
    v53 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v52 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
    v54 = v53(v52, 0LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v60);
    v18 = v54;
    if ( v54 >= 0 )
    {
      v61 = v69;
      v62 = v70;
      v64 = v72;
      v63 = *(_DWORD *)v58 - v7 / 2;
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v60 + 104LL))(v60, 0LL, &v61);
      v59 = 0LL;
      v55 = *(_QWORD *)(a1 + 64);
      v56 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v55 + 96LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
      v57 = v56(v55, 1LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v59);
      v18 = v57;
      if ( v57 >= 0 )
      {
        v66 = v70;
        v67 = v71;
        v68 = v72;
        v65 = v7 + v63;
        (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v59 + 104LL))(v59, 0LL, &v65);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
        v22 = &v60;
        goto LABEL_50;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v57);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v54);
    }
    v25 = &v60;
    goto LABEL_20;
  }
  v11 = a2 - 1;
  if ( !v11 )
  {
    v58 = 0LL;
    v44 = *(_QWORD *)(a1 + 64);
    v45 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v44 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
    v46 = v45(v44, 0LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v58);
    v18 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        140LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v46);
      goto LABEL_19;
    }
    v47 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v58 + 72LL))(v58, &v69, v10);
    v48 = 320 * v73 / 100 + 2 * (v73 / 100);
    if ( v47 > v48 )
    {
      v48 = v47;
    }
    v61 = v69;
    v62 = v70;
    v64 = v72;
    v63 = v48 + v69;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v58 + 104LL))(v58, 0LL, &v61);
    v59 = 0LL;
    v49 = *(_QWORD *)(a1 + 64);
    v50 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v49 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    v51 = v50(v49, 1LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v59);
    v18 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        150LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v51);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
      goto LABEL_19;
    }
    v66 = v70;
    v67 = v71;
    v68 = v72;
    v65 = v7 + v63;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v59 + 104LL))(v59, 0LL, &v65);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
LABEL_13:
    v22 = &v58;
LABEL_50:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v22);
    return 0LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v58 = 0LL;
    v36 = *(_QWORD *)(a1 + 64);
    v37 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v36 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
    v38 = v37(v36, 1LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v58);
    v18 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        161LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v38);
      goto LABEL_19;
    }
    v39 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v58 + 72LL))(v58, &v69, v10);
    v40 = 320 * v73 / 100 + 2 * (v73 / 100);
    if ( v39 > v40 )
    {
      v40 = v39;
    }
    v62 = v70;
    v63 = v71;
    v64 = v72;
    v61 = v71 - v40;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v58 + 104LL))(v58, 0LL, &v61);
    v59 = 0LL;
    v41 = *(_QWORD *)(a1 + 64);
    v42 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v41 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    v43 = v42(v41, 0LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v59);
    v18 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        171LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v43);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
      goto LABEL_19;
    }
    v65 = v69;
    v66 = v70;
    v68 = v72;
    v67 = v61 - v7;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v59 + 104LL))(v59, 0LL, &v65);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    goto LABEL_13;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v29 = v70;
    LODWORD(v58) = v72;
    v59 = 0LL;
    v30 = *(_QWORD *)(a1 + 64);
    v31 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v30 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    v32 = v31(v30, 0LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v59);
    v18 = v32;
    if ( v32 >= 0 )
    {
      v61 = v9;
      v62 = v29;
      v64 = v58;
      v63 = (v8 - v9 - v7) / 2 + v9;
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v59 + 104LL))(v59, 0LL, &v61);
      v60 = 0LL;
      v33 = *(_QWORD *)(a1 + 64);
      v34 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v33 + 96LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
      v35 = v34(v33, 1LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v60);
      v18 = v35;
      if ( v35 >= 0 )
      {
        v66 = v29;
        v67 = v8;
        v68 = v58;
        v65 = v7 + v63;
        (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v60 + 104LL))(v60, 0LL, &v65);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
        v22 = &v59;
        goto LABEL_50;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        191LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v35);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        184LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v32);
    }
    v25 = &v59;
    goto LABEL_20;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v58 = 0LL;
    v23 = *(_QWORD *)(a1 + 64);
    v24 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v23 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
    v17 = v24(v23, 1LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v58);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 87LL;
      goto LABEL_18;
    }
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v58 + 104LL))(v58, 0LL, &v69);
    v17 = CAppLayoutOperation::_EvictItem(a1 + 24, 0, 3);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 91LL;
      goto LABEL_18;
    }
    v27 = v58;
    v28 = *(int (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v58 + 48LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(a1 + 88));
    if ( v28(v27, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, a1 + 88) >= 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions(a1 + 24, 2);
    }
    goto LABEL_13;
  }
  if ( v14 == 1 )
  {
    v58 = 0LL;
    v15 = *(_QWORD *)(a1 + 64);
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
    v17 = v16(v15, 0LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v58);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 105LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v17);
LABEL_19:
      v25 = &v58;
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v25);
      return v18;
    }
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v58 + 104LL))(v58, 0LL, &v69);
    v17 = CAppLayoutOperation::_EvictItem(a1 + 24, 1u, 4);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 109LL;
      goto LABEL_18;
    }
    v20 = v58;
    v21 = *(int (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v58 + 48LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(a1 + 88));
    if ( v21(v20, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, a1 + 88) >= 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions(a1 + 24, 2);
    }
    goto LABEL_13;
  }
  return 0LL;
}

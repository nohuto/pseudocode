/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegionAnchorLocations@1@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@HPEAUFillCandidate@1@@Z
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 * Callees:
 *     ??0?$com_ptr_t@UISnappedWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUISnappedWindow@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAnchorLocationsFromRegion@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@W4SnapRegion@@@Z
 *     ?GetBorderAnchors@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@W421@@Z
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegionAnchorLocations@1@0PEAW4Edge@1@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NAEBUFillCandidate@1@0PEBW4FillRule@1@I@Z
 *     ?WithRule@FillCandidate@SnapLayoutHelpers@@QEAA?AU12@W4FillRule@2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SnapLayoutHelpers::DetermineFillWindow(
        unsigned int a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(_QWORD),
        unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD, char *),
        __int64 *a5,
        int a6,
        __int64 *a7)
{
  unsigned int v8; // edi
  int v9; // r14d
  __int64 *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 *v13; // r13
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int AnchorLocationsFromRegion; // r12d
  bool v20; // zf
  int BorderAnchors; // eax
  char v22; // cl
  char v23; // cl
  int v24; // edx
  SnapLayoutHelpers *v25; // rax
  const struct SnapLayoutHelpers::FillCandidate *v26; // r8
  const enum SnapLayoutHelpers::FillRule *v27; // r9
  char v28; // al
  char v29; // bl
  __int64 *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rcx
  SnapLayoutHelpers *v34; // rax
  const struct SnapLayoutHelpers::FillCandidate *v35; // r8
  const enum SnapLayoutHelpers::FillRule *v36; // r9
  char v37; // al
  char v38; // bl
  __int64 v39; // rdx
  __int64 v40; // rcx
  SnapLayoutHelpers *v41; // rax
  const struct SnapLayoutHelpers::FillCandidate *v42; // r8
  const enum SnapLayoutHelpers::FillRule *v43; // r9
  char IsBetterFillCandidate; // al
  char v45; // bl
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 *v48; // r15
  __int64 v49; // rbx
  __int64 v51; // [rsp+28h] [rbp-81h] BYREF
  __int64 v52; // [rsp+30h] [rbp-79h]
  __int64 v53; // [rsp+38h] [rbp-71h] BYREF
  __int64 v54; // [rsp+40h] [rbp-69h] BYREF
  __int64 v55[2]; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v56[16]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v57[2]; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v58[16]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v59[2]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v60[80]; // [rsp+98h] [rbp-11h] BYREF
  __int64 v62; // [rsp+100h] [rbp+57h] BYREF
  unsigned __int8 (__fastcall *v63)(_QWORD); // [rsp+108h] [rbp+5Fh]
  unsigned __int8 (__fastcall *v64)(_QWORD, _QWORD, char *); // [rsp+110h] [rbp+67h]

  v64 = a4;
  v63 = a3;
  v8 = 0;
  v9 = 0;
  a6 = 0;
  v54 = 0LL;
  v53 = 0LL;
  v10 = a7;
  v11 = *a7;
  *a7 = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v10[1] = 0LL;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v53);
  v12 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v13 = *(__int64 **)a2;
  a5 = (__int64 *)(*(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8));
  if ( v13 == a5 )
  {
    goto LABEL_49;
  }
  do
  {
    v14 = *v13;
    v62 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
    AnchorLocationsFromRegion = SnapLayoutHelpers::GetAnchorLocationsFromRegion(v15, v16, v17, v18);
    wil::com_ptr_t<ISnappedWindow,wil::err_returncode_policy>::com_ptr_t<ISnappedWindow,wil::err_returncode_policy>(
      &v53,
      v14);
    v54 = 0LL;
    if ( a1 == AnchorLocationsFromRegion )
    {
      if ( !a1 )
      {
        goto LABEL_33;
      }
      v20 = ((a1 - 1LL) & a1) == 0;
LABEL_12:
      if ( !v20 )
      {
LABEL_33:
        if ( !v64(a1, AnchorLocationsFromRegion, (char *)&v54 + 4)
          || !v63(HIDWORD(v54))
          || (v41 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v53, (__int64)v59, 3),
              v9 |= 4u,
              a6 = v9,
              IsBetterFillCandidate = SnapLayoutHelpers::IsBetterFillCandidate(
                                        v41,
                                        (const struct SnapLayoutHelpers::FillCandidate *)&v51,
                                        v42,
                                        v43),
              v12 = v51,
              v45 = 1,
              !IsBetterFillCandidate) )
        {
          v45 = 0;
        }
        if ( (v9 & 4) != 0 )
        {
          v9 &= ~4u;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v59);
        }
        if ( v45 )
        {
          v30 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v53, (__int64)v60, 3);
          v46 = *v30;
          *v30 = 0LL;
          v47 = v12;
          v12 = v46;
          v51 = v46;
          if ( v47 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
          }
          v33 = (__int64 *)v60;
          goto LABEL_43;
        }
        goto LABEL_44;
      }
      goto LABEL_13;
    }
    SnapLayoutHelpers::GetBorderAnchors(a1);
    BorderAnchors = SnapLayoutHelpers::GetBorderAnchors(AnchorLocationsFromRegion);
    v23 = a1 & v22;
    if ( (v24 & BorderAnchors) == 0 )
    {
      goto LABEL_33;
    }
    if ( (v23 & 5) != 0 )
    {
      v20 = (v23 & 0xA) == 0;
      goto LABEL_12;
    }
LABEL_13:
    if ( !v64(a1, AnchorLocationsFromRegion, (char *)&v54 + 4)
      || !v63(HIDWORD(v54))
      || (v25 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v53, (__int64)v55, 1),
          v9 |= 1u,
          a6 = v9,
          v28 = SnapLayoutHelpers::IsBetterFillCandidate(
                  v25,
                  (const struct SnapLayoutHelpers::FillCandidate *)&v51,
                  v26,
                  v27),
          v12 = v51,
          v29 = 1,
          !v28) )
    {
      v29 = 0;
    }
    if ( (v9 & 1) != 0 )
    {
      v9 &= ~1u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v55);
    }
    if ( v29 )
    {
      v30 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v53, (__int64)v56, 1);
      v31 = *v30;
      *v30 = 0LL;
      v32 = v12;
      v12 = v31;
      v51 = v31;
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      v33 = (__int64 *)v56;
LABEL_43:
      v52 = v30[1];
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v33);
      goto LABEL_44;
    }
    if ( !SnapLayoutHelpers::HasNonComplementaryEdge(a1, AnchorLocationsFromRegion, (int *)&v54 + 1)
      || !v63(HIDWORD(v54))
      || (v34 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v53, (__int64)v57, 2),
          v9 |= 2u,
          a6 = v9,
          v37 = SnapLayoutHelpers::IsBetterFillCandidate(
                  v34,
                  (const struct SnapLayoutHelpers::FillCandidate *)&v51,
                  v35,
                  v36),
          v12 = v51,
          v38 = 1,
          !v37) )
    {
      v38 = 0;
    }
    if ( (v9 & 2) != 0 )
    {
      v9 &= ~2u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v57);
    }
    if ( v38 )
    {
      v30 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v53, (__int64)v58, 2);
      v39 = *v30;
      *v30 = 0LL;
      v40 = v12;
      v12 = v39;
      v51 = v39;
      if ( v40 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      v33 = (__int64 *)v58;
      goto LABEL_43;
    }
LABEL_44:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v53);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
    ++v13;
  }
  while ( v13 != a5 );
  v48 = a7;
  if ( !v12 )
  {
LABEL_49:
    v8 = -2147467259;
    goto LABEL_50;
  }
  v49 = *a7;
  *a7 = v12;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  if ( v49 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v48[1] = v52;
LABEL_50:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v51);
  return v8;
}

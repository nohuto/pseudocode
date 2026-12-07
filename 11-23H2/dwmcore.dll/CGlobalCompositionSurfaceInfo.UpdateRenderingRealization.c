/*
 * XREFs of ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEAUHRGN__@@PEBUScrollOptimization@@@Z
 * Callers:
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     ??$IsEqualTo@$0A@@CMILMatrix@@AEBA_NAEBV0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??9@YA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?DirtyRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_N_NPEAUHRGN__@@PEBUScrollOptimization@@PEAVCRegion@@@Z
 *     ?EnsureHDRMetaData@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?IsSwapChain@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CGlobalCompositionSurfaceInfo::UpdateRenderingRealization(
        CGlobalCompositionSurfaceInfo *this,
        struct ISwapChainRealization *a2,
        const struct CSM_BUFFER_ATTRIBUTES *a3,
        HRGN a4,
        const struct ScrollOptimization *a5)
{
  char v8; // r15
  char v9; // si
  char v10; // r12
  char v11; // r13
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // dl
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 *v20; // rax
  __int64 v21; // rdx
  __int128 v22; // xmm0
  __int64 v23; // rax
  __int64 (__fastcall ***v24)(_QWORD, _BYTE *); // rcx
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  char *v28; // rcx
  int v29; // r14d
  __int128 v30; // xmm0
  __int64 v31; // rax
  char *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r14
  unsigned __int64 v36; // r13
  HRGN v37; // rbx
  char v39; // [rsp+30h] [rbp-D0h]
  char v40; // [rsp+31h] [rbp-CFh]
  int v41; // [rsp+34h] [rbp-CCh]
  int v42; // [rsp+38h] [rbp-C8h]
  int v43; // [rsp+3Ch] [rbp-C4h]
  int v44; // [rsp+40h] [rbp-C0h]
  HRGN v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h]
  struct ScrollOptimization *v47; // [rsp+68h] [rbp-98h]
  float v48[20]; // [rsp+70h] [rbp-90h] BYREF
  float v49[20]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v50; // [rsp+110h] [rbp+10h] BYREF
  __int128 v51; // [rsp+120h] [rbp+20h] BYREF
  __int128 v52; // [rsp+130h] [rbp+30h] BYREF
  __int128 v53; // [rsp+140h] [rbp+40h] BYREF
  __int128 v54; // [rsp+150h] [rbp+50h] BYREF
  __int128 v55; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v56[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v57; // [rsp+180h] [rbp+80h] BYREF
  int v58; // [rsp+188h] [rbp+88h] BYREF

  v45 = a4;
  v47 = a5;
  v40 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( !a3 || (v39 = 1, (*((_DWORD *)a3 + 34) & 0x400) == 0) )
  {
    v39 = 0;
  }
  v12 = *((_BYTE *)this + 96) == 0;
  v58 = 0;
  v57 = &v58;
  if ( !v12 )
  {
    v8 = 1;
    v9 = 1;
    v10 = 1;
    if ( CGlobalCompositionSurfaceInfo::IsSwapChain(this) && a2 && a3 )
    {
      (*(void (__fastcall **)(struct ISwapChainRealization *, const struct CSM_BUFFER_ATTRIBUTES *))(*(_QWORD *)a2 + 136LL))(
        a2,
        a3);
    }
    goto LABEL_9;
  }
  if ( !CGlobalCompositionSurfaceInfo::IsSwapChain(this) )
  {
LABEL_9:
    v16 = v39;
    goto LABEL_10;
  }
  v50 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v54 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  CMILMatrix::SetToIdentity((CMILMatrix *)v49);
  CMILMatrix::SetToIdentity((CMILMatrix *)v48);
  v42 = 0;
  v44 = 0;
  v41 = 0;
  v43 = 0;
  v18 = *((_QWORD *)this + 26);
  v52 = 0LL;
  v53 = 0LL;
  v55 = 0LL;
  v51 = 0LL;
  if ( v18 )
  {
    v19 = v18 + 8 + *(int *)(*(_QWORD *)(v18 + 8) + 16LL);
    (*(void (__fastcall **)(__int64, float *, __int128 *))(*(_QWORD *)v19 + 8LL))(v19, v49, &v50);
    v42 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 16LL))(*((_QWORD *)this + 26));
    v20 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 26) + 24LL))(
                        *((_QWORD *)this + 26),
                        &v52);
    v21 = *((_QWORD *)this + 26);
    v22 = *v20;
    v23 = *(_QWORD *)(v21 + 8);
    v52 = v22;
    v24 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))(v21 + 8 + *(int *)(v23 + 12));
    v25 = (**v24)(v24, v56);
    v26 = (__int64 *)*((_QWORD *)this + 26);
    *(_QWORD *)&v22 = *(_QWORD *)v25;
    v43 = *(_DWORD *)(v25 + 8);
    v27 = *v26;
    v46 = v22;
    (*(void (__fastcall **)(__int64 *, __int128 *))(v27 + 160))(v26, &v55);
    v41 = DWORD1(v22);
  }
  if ( a2 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct ISwapChainRealization *, const struct CSM_BUFFER_ATTRIBUTES *))(*(_QWORD *)a2 + 136LL))(
        a2,
        a3);
    }
    v28 = (char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 16LL) + 8;
    (*(void (__fastcall **)(char *, float *, __int128 *))(*(_QWORD *)v28 + 8LL))(v28, v48, &v54);
    v29 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a2 + 16LL))(a2);
    v30 = *(_OWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, __int128 *))(*(_QWORD *)a2 + 24LL))(
                       a2,
                       &v53);
    v31 = *((_QWORD *)a2 + 1);
    v53 = v30;
    v32 = (char *)a2 + *(int *)(v31 + 12) + 8;
    v33 = (**(__int64 (__fastcall ***)(char *, _BYTE *))v32)(v32, v56);
    *(_QWORD *)&v30 = *(_QWORD *)v33;
    v44 = *(_DWORD *)(v33 + 8);
    v34 = *(_QWORD *)a2;
    v46 = v30;
    (*(void (__fastcall **)(struct ISwapChainRealization *, __int128 *))(v34 + 160))(a2, &v51);
  }
  else
  {
    v29 = 0;
  }
  if ( operator!=((float *)&v50, (float *)&v54)
    || !CMILMatrix::IsEqualTo<0>(v49, v48)
    || (v50 = v51, v51 = v55, operator!=((float *)&v51, (float *)&v50)) )
  {
    v9 = 1;
  }
  v16 = v39;
  if ( v39
    || v41 != (_DWORD)v14
    || v42 != v29
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v52 - *(float *)&v53) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v52 + 1) - *((float *)&v53 + 1)) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v52 + 2) - *((float *)&v53 + 2)) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v52 + 3) - *((float *)&v53 + 3)) & _xmm) > 0.0000011920929
    || v43 != v44 )
  {
    v10 = 1;
  }
LABEL_10:
  if ( *((struct ISwapChainRealization **)this + 26) != a2 )
  {
    v17 = *((_QWORD *)this + 14);
    if ( v17 )
    {
      *(_BYTE *)(v17 + 152) = 0;
    }
    v12 = *((_QWORD *)this + 26) == 0LL;
    v8 = 1;
    *((_QWORD *)this + 26) = a2;
    if ( !v12 != (a2 != 0LL) )
    {
      v9 = 1;
    }
  }
  if ( v16 && CGlobalCompositionSurfaceInfo::IsSwapChain(this) )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::EnsureHDRMetaData((CGlobalCompositionSurfaceInfo *)((char *)this + 104));
  }
  if ( *((_QWORD *)this + 26) )
  {
    v11 = CGlobalCompositionSurfaceInfo::DirtyRenderingRealization(this, v8, v45, v47, (void **)&v57);
    v40 = v11;
  }
  else
  {
    v8 = 1;
    v9 = 1;
    v10 = 1;
  }
  if ( !*((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 96) = 1;
    if ( v8 || v9 || v10 || v11 )
    {
      v35 = (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
      if ( v35 )
      {
        v36 = (unsigned __int64)&v57 & -(__int64)(v11 != 0);
        do
        {
          v37 = *(HRGN *)(*((_QWORD *)this + 8) + 8 * v35 - 8);
          v45 = v37;
          if ( v37 )
          {
            (*(void (__fastcall **)(HRGN))(*(_QWORD *)v37 + 8LL))(v37);
          }
          LOBYTE(v15) = v10;
          LOBYTE(v14) = v9;
          LOBYTE(v13) = v8;
          (*(void (__fastcall **)(HRGN, __int64, __int64, __int64, unsigned __int64))(*(_QWORD *)v37 + 24LL))(
            v37,
            v13,
            v14,
            v15,
            v36);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v45);
          --v35;
        }
        while ( v35 );
      }
    }
    *((_QWORD *)this + 20) = *((_QWORD *)this + 19);
    *((_BYTE *)this + 96) = 0;
    if ( v40 )
    {
      CRegion::GetRectangles((FastRegion::Internal::CRgnData **)&v57, (_QWORD *)this + 19);
    }
  }
  FastRegion::CRegion::FreeMemory((void **)&v57);
  return v8;
}

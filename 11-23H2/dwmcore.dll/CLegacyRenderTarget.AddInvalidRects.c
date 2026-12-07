/*
 * XREFs of ?AddInvalidRects@CLegacyRenderTarget@@UEAAXPEBVCVisualTree@@PEAVCDirtyRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Add@CDirtyRegion@@QEAAJAEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?AddInvalidRects@CRenderTarget@@UEAAXPEBVCVisualTree@@PEAVCDirtyRegion@@@Z
 *     ?AddOverdrawToDirtyRegion@CDirectFlipInfo@@QEAAJPEAVCDirtyRegion@@AEBVCMILMatrix@@@Z
 *     ?BeginIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsEmpty@CDirtyRegion@@QEBA_NXZ
 *     ?SetFullDirty@CDirtyRegion@@QEAAXXZ
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CLegacyRenderTarget::AddInvalidRects(
        CLegacyRenderTarget *this,
        const struct CVisualTree *a2,
        struct CDirtyRegion *a3)
{
  __int64 v6; // rbx
  char v7; // r14
  __int64 i; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  _DWORD **v12; // rbx
  FastRegion::Internal::CRgnData *v13; // rcx
  char v14; // al
  __m128 *v15; // rbx
  float v16; // xmm2_4
  FastRegion::Internal::CRgnData ***v17; // rcx
  __int64 v18; // rax
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  bool v23; // al
  char v24; // r8
  int v25; // eax
  __int64 v26; // rdx
  FastRegion::Internal::CRgnData *v27; // rcx
  __m128 v28[4]; // [rsp+30h] [rbp-79h] BYREF
  __int32 v29; // [rsp+70h] [rbp-39h]
  char v30[8]; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v31; // [rsp+88h] [rbp-21h]
  _DWORD *v32; // [rsp+90h] [rbp-19h]
  __int64 v33; // [rsp+98h] [rbp-11h]
  int v34; // [rsp+A0h] [rbp-9h]
  __int64 v35; // [rsp+B0h] [rbp+7h] BYREF
  int v36; // [rsp+B8h] [rbp+Fh]
  int v37; // [rsp+BCh] [rbp+13h]
  __int128 v38; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !*((_QWORD *)this + 14) )
  {
    return;
  }
  v6 = *(_QWORD *)((char *)this + 18388);
  v7 = 0;
  v35 = v6;
  EnterCriticalSection(&CriticalSection);
  for ( i = qword_1803EA138; i != (_QWORD)xmmword_1803EA140; i += 16LL )
  {
    if ( __PAIR64__(HIDWORD(v35), v6) == *(_QWORD *)(*(_QWORD *)i + 896LL) )
    {
      if ( i && !*(_BYTE *)(*(_QWORD *)i + 452LL) && !byte_1803EA150 && *(_DWORD *)(*(_QWORD *)i + 448LL) )
      {
        v7 = 1;
      }
      break;
    }
  }
  LeaveCriticalSection(&CriticalSection);
  v9 = *((_QWORD *)this + 14) + 8LL + *(int *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8LL) + 12LL);
  if ( v7 != (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) )
  {
    LOBYTE(v10) = v7;
    if ( (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 256LL))(*((_QWORD *)this + 14), v10) < 0 )
    {
      goto LABEL_12;
    }
    *((_BYTE *)this + 69) = 1;
  }
  *((_BYTE *)this + 18408) = v7;
LABEL_12:
  if ( *((_BYTE *)this + 69) )
  {
    if ( *((_BYTE *)this + 18348) )
    {
      CDirtyRegion::SetFullDirty(a3);
      *((_BYTE *)this + 69) = 0;
    }
    else
    {
      CRenderTarget::AddInvalidRects(this, a2, a3);
    }
    v12 = (_DWORD **)((char *)this + 18512);
  }
  else
  {
    v12 = (_DWORD **)((char *)this + 18512);
    v13 = (FastRegion::Internal::CRgnData *)*((_QWORD *)this + 2314);
    if ( *(_DWORD *)v13 )
    {
      FastRegion::Internal::CRgnData::BeginIterator(v13, (struct FastRegion::CRegion::Iterator *)v30);
      while ( (unsigned __int64)v32 < v31 )
      {
        HIDWORD(v35) = *v32;
        v37 = v32[2];
        v26 = 2 * v34;
        LODWORD(v35) = *(_DWORD *)(v33 + 4 * v26);
        v36 = *(_DWORD *)(v33 + 4 * v26 + 4);
        CDirtyRegion::Add((__int64)a3, (__int64)&v35);
        FastRegion::Internal::CRgnData::StepIterator(v27, (struct FastRegion::CRegion::Iterator *)v30);
      }
    }
  }
  **v12 = 0;
  if ( *((_BYTE *)this + 11153) || (v14 = 1, !*((_BYTE *)this + 18350)) )
  {
    v14 = 0;
  }
  *((_BYTE *)a3 + 4421) |= v14;
  v15 = (__m128 *)((char *)this + 18144);
  v16 = 1.0
      / (float)((float)(*((float *)this + 4541) * *((float *)this + 4536))
              - (float)(*((float *)this + 4540) * *((float *)this + 4537)));
  if ( v16 > *((float *)a3 + 1104) )
  {
    *((float *)a3 + 1104) = v16;
  }
  v17 = (FastRegion::Internal::CRgnData ***)*((_QWORD *)this + 1412);
  if ( v17 )
  {
    CDirectFlipInfo::AddOverdrawToDirtyRegion(v17, a3, (CLegacyRenderTarget *)((char *)this + 18144));
  }
  v18 = *((_QWORD *)this - 7);
  if ( *(_DWORD *)(v18 + 1224) && (*(_BYTE *)(v18 + 1277) || !CDirtyRegion::IsEmpty(a3)) )
  {
    *((_BYTE *)a3 + 4425) = 1;
    *(_BYTE *)(*((_QWORD *)this - 7) + 1277LL) = 0;
  }
  if ( *(_DWORD *)(*((_QWORD *)this - 7) + 1232LL) )
  {
    *((_BYTE *)a3 + 4426) = 1;
  }
  LOBYTE(v11) = *((_BYTE *)this + 11153);
  if ( (_BYTE)v11 )
  {
    v15 = (__m128 *)((char *)this + 18280);
  }
  v19 = *v15;
  v20 = v15[1];
  v29 = v15[4].m128_i32[0];
  v28[0] = v19;
  v21 = v15[2];
  v28[1] = v20;
  v22 = v15[3];
  v28[2] = v21;
  v28[3] = v22;
  v23 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v28, v28, v11);
  LOWORD(v29) = v29 & 0xC003;
  v29 = v23 ? v29 : 0;
  if ( v24 )
  {
    *((_QWORD *)&v38 + 1) = *(_QWORD *)((char *)this + 18132);
    *(_QWORD *)&v38 = 0LL;
  }
  else
  {
    v38 = *(_OWORD *)((char *)this + 18116);
  }
  v25 = (*(__int64 (__fastcall **)(_QWORD, __m128 *, __int128 *, struct CDirtyRegion *))(**((_QWORD **)this + 14) + 320LL))(
          *((_QWORD *)this + 14),
          v28,
          &v38,
          a3);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1037LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\legacyrendertarget.cpp",
      (const char *)(unsigned int)v25);
  }
}

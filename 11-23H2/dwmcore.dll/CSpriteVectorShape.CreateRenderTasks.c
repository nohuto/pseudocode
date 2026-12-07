/*
 * XREFs of ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 * Callers:
 *     ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@$$V@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@QEAAPEAVCShapeRenderTask@@QEAV2@@Z
 *     ?CreateRenderTask@CShapeDrawingContext@@QEAAJPEAPEAVCShapeRenderTask@@@Z
 *     ?EnsureStrokeStyleForRender@CSpriteVectorShape@@AEAAJXZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSpriteVectorShape::CreateRenderTasks(
        CSpriteVectorShape *this,
        struct CShapeDrawingContext *a2,
        __int64 a3,
        int *a4)
{
  CGeometry *v6; // rcx
  signed __int32 ShapeData; // eax
  __int64 v8; // rcx
  unsigned __int32 v9; // edi
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int64 v16; // rcx
  _DWORD *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  float v21; // xmm6_4
  signed __int32 v22; // eax
  __int64 v23; // rcx
  signed __int32 v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  struct CShapeRenderTask *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  __int128 v30; // xmm0
  signed __int32 v31; // eax
  __int64 v32; // rcx
  struct CShapeRenderTask *v33; // rax
  __int64 v34; // rcx
  __int128 v35; // xmm0
  signed __int32 v36; // eax
  __int64 v37; // rcx
  struct CShapeRenderTask *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int128 v42; // xmm0
  __int64 v43; // [rsp+30h] [rbp-30h] BYREF
  char v44; // [rsp+38h] [rbp-28h]
  __int128 v45; // [rsp+40h] [rbp-20h]
  char v46; // [rsp+80h] [rbp+20h] BYREF
  struct CShapeRenderTask *v47; // [rsp+90h] [rbp+30h] BYREF

  v6 = (CGeometry *)*((_QWORD *)this + 15);
  v43 = 0LL;
  v44 = 0;
  ShapeData = CGeometry::GetShapeData(v6, 0LL, (struct CShapePtr *)&v43, a4);
  v9 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, ShapeData, 0x14Fu, 0LL);
    goto LABEL_16;
  }
  if ( v43 && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43) )
  {
    v10 = *((_QWORD *)this + 13);
    if ( v10
      && (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v10 + 288LL))(v10, 0LL, &v46)
      && !v46 )
    {
      if ( v43
        && (*(unsigned __int8 (__fastcall **)(__int64, struct CShapeRenderTask **))(*(_QWORD *)v43 + 64LL))(v43, &v47)
        && (_DWORD)v47 == 1
        && !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 56LL))(
              *((_QWORD *)this + 13),
              137LL) )
      {
        v31 = CShapeDrawingContext::CreateRenderTask(a2, &v47);
        v9 = v31;
        if ( v31 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, v31, 0x15Bu, 0LL);
          goto LABEL_16;
        }
        v33 = v47;
        v34 = *((_QWORD *)this + 13);
        *(_DWORD *)v47 = 4;
        v35 = *((_OWORD *)this + 9);
        *((_QWORD *)v33 + 3) = v34;
        v45 = v35;
        *(_OWORD *)((char *)v33 + 8) = v35;
        goto LABEL_15;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 56LL))(
             *((_QWORD *)this + 13),
             22LL) )
      {
        v18 = (_DWORD *)*((_QWORD *)a2 + 64);
        if ( v18 == *((_DWORD **)a2 + 65) )
        {
          std::vector<CShapeRenderTask>::_Emplace_reallocate<>((__int64 *)a2 + 63, (__int64)v18);
        }
        else
        {
          *v18 = 0;
          *((_QWORD *)a2 + 64) += 56LL;
        }
        v19 = *((_QWORD *)this + 13);
        v12 = *((_QWORD *)a2 + 64);
        v20 = *((_QWORD *)this + 15);
        *(_DWORD *)(v12 - 56) = 2;
        *(_QWORD *)(v12 - 48) = v20;
        v15 = *(_OWORD *)(v19 + 88);
        goto LABEL_14;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 56LL))(
             *((_QWORD *)this + 13),
             73LL) )
      {
        v11 = (_DWORD *)*((_QWORD *)a2 + 64);
        if ( v11 == *((_DWORD **)a2 + 65) )
        {
          std::vector<CShapeRenderTask>::_Emplace_reallocate<>((__int64 *)a2 + 63, (__int64)v11);
        }
        else
        {
          *v11 = 0;
          *((_QWORD *)a2 + 64) += 56LL;
        }
        v12 = *((_QWORD *)a2 + 64);
        v13 = *((_QWORD *)this + 15);
        v14 = *((_QWORD *)this + 13);
        *(_DWORD *)(v12 - 56) = 3;
        *(_QWORD *)(v12 - 48) = v13;
        v15 = *((_OWORD *)this + 9);
        *(_QWORD *)(v12 - 24) = v14;
        v45 = v15;
LABEL_14:
        *(_OWORD *)(v12 - 40) = v15;
        v9 = 0;
      }
    }
LABEL_15:
    v16 = *((_QWORD *)this + 14);
    if ( v16
      && (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v16 + 288LL))(v16, 0LL, &v46)
      && !v46
      && *((_QWORD *)this + 16) )
    {
      v21 = fmaxf(0.0, *((float *)this + 52));
      if ( *((_BYTE *)this + 212) )
      {
        v21 = v21 * fminf(*((float *)a2 + 124), *((float *)a2 + 125));
      }
      v22 = CSpriteVectorShape::EnsureStrokeStyleForRender(this);
      v9 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x17Bu, 0LL);
      }
      else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 56LL))(
                  *((_QWORD *)this + 14),
                  22LL) )
      {
        v24 = CShapeDrawingContext::CreateRenderTask(a2, &v47);
        v9 = v24;
        if ( v24 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0x180u, 0LL);
        }
        else
        {
          v26 = *((_QWORD *)this + 14);
          v27 = v47;
          v28 = *((_QWORD *)this + 15);
          v29 = *((_QWORD *)this + 17);
          *(_DWORD *)v47 = 5;
          *((_QWORD *)v27 + 1) = v28;
          v30 = *(_OWORD *)(v26 + 88);
          *((_QWORD *)v27 + 5) = v29;
          *((float *)v27 + 8) = v21;
          *((_OWORD *)v27 + 1) = v30;
        }
      }
      else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 56LL))(
                  *((_QWORD *)this + 14),
                  73LL) )
      {
        v36 = CShapeDrawingContext::CreateRenderTask(a2, &v47);
        v9 = v36;
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, v36, 0x18Bu, 0LL);
        }
        else
        {
          v38 = v47;
          v39 = *((_QWORD *)this + 15);
          v40 = *((_QWORD *)this + 14);
          v41 = *((_QWORD *)this + 17);
          *(_DWORD *)v47 = 6;
          *((_QWORD *)v38 + 1) = v39;
          v42 = *((_OWORD *)this + 9);
          *((_QWORD *)v38 + 4) = v40;
          *((float *)v38 + 10) = v21;
          v45 = v42;
          *((_QWORD *)v38 + 6) = v41;
          *((_OWORD *)v38 + 1) = v42;
        }
      }
    }
  }
LABEL_16:
  if ( v44 && v43 )
  {
    (**(void (__fastcall ***)(__int64, __int64))v43)(v43, 1LL);
  }
  return v9;
}

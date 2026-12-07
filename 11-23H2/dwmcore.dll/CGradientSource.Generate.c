/*
 * XREFs of ?Generate@CGradientSource@@IEAAJPEAVCD3DDevice@@AEBVRetrievalParams@1@V?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@_N33W4D2D1_EXTEND_MODE@@@Z
 * Callers:
 *     ?Generate@CGradientBrush@@AEAAJPEAVCD3DDevice@@AEBVRetrievalParams@CGradientSource@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCAtlasBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCAtlasBitmapResource@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CAtlasBitmapResource@@SAJPEAVIAtlasEntryOwner@@PEAVCD3DDevice@@PEAPEAV1@@Z
 *     ?Create@CD2DBrush@@SAJPEAVCD2DResourceManager@@PEAUID2D1Brush@@PEAPEAV1@@Z
 *     ?CreateGradientStopCollection@CD2DContext@@QEAAJV?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@W4D2D1_GAMMA@@W4D2D1_EXTEND_MODE@@PEAPEAUID2D1GradientStopCollection@@@Z
 *     ?GenerateGradientPixels@CD2DFactory@@QEAAJPEBUD2D1_GRADIENT_STOP@@IW4D2D1_GRADIENT_PIXEL_USAGE@@W4D2D1_COLOR_SPACE@@22W4D2D1_EXTEND_MODE@@W4D2D1_COLOR_INTERPOLATION_MODE@@W4DXGI_FORMAT@@PEAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?terminate@details@gsl@@YAXXZ
 *     ?Update@CAtlasBitmapResource@@QEAAJV?$span@$$CBE$0?0@gsl@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGradientSource::Generate(
        struct IAtlasEntryOwner *a1,
        struct CD2DResourceManager **a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int8 a5,
        char a6,
        unsigned __int8 a7,
        unsigned int a8)
{
  struct CD2DBrush **v8; // rax
  unsigned int v13; // edi
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct ID2D1Brush *v17; // rbx
  signed __int32 GradientPixels; // eax
  __int64 v19; // rcx
  gsl::details *v20; // rcx
  struct CD2DBrush *v21; // r14
  signed __int32 v22; // eax
  __int64 v23; // rcx
  struct CD2DBrush **v24; // rax
  _QWORD *v25; // rax
  signed __int32 v27; // eax
  __int64 v28; // rcx
  struct CD2DResourceManager *v29; // rcx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  struct ID2D1Brush *v32; // rbx
  struct ID2D1Brush *v33; // r14
  struct ID2D1Brush *v34; // r15
  signed __int32 v35; // eax
  __int64 v36; // rcx
  struct CD2DBrush *v37; // rbx
  struct IAtlasEntryOwner *v38; // rsi
  char *v39; // rcx
  __int64 v40; // rdx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  __int64 v43; // [rsp+20h] [rbp-99h]
  __int64 v44; // [rsp+30h] [rbp-89h]
  __int64 v45; // [rsp+40h] [rbp-79h]
  struct CD2DBrush *v46[2]; // [rsp+60h] [rbp-59h] BYREF
  struct ID2D1Brush *v47[2]; // [rsp+70h] [rbp-49h] BYREF
  struct ID2D1Brush *v48; // [rsp+80h] [rbp-39h] BYREF
  __int64 v49; // [rsp+88h] [rbp-31h] BYREF
  struct IAtlasEntryOwner *v50; // [rsp+90h] [rbp-29h] BYREF
  __int128 v51; // [rsp+98h] [rbp-21h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-11h]

  v8 = *(struct CD2DBrush ***)a3;
  v50 = a1;
  v13 = 0;
  if ( v8 && !*v8 )
  {
    v46[0] = 0LL;
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)v46);
    v14 = CAtlasBitmapResource::Create(a1, (struct CD3DDevice *)a2, v46);
    v13 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x92u, 0LL);
    }
    else
    {
      v17 = (struct ID2D1Brush *)DefaultHeap::Alloc(0x2000uLL);
      if ( v17 )
      {
        GradientPixels = CD2DFactory::GenerateGradientPixels(
                           a8,
                           *((_QWORD *)a4 + 1),
                           *a4,
                           a7 ^ 1u,
                           v43,
                           (unsigned int)a5 + 1,
                           v44,
                           a8,
                           v45,
                           87,
                           (__int64)v17,
                           0x2000);
        v13 = GradientPixels;
        if ( GradientPixels < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, GradientPixels, 0xA4u, 0LL);
        }
        else
        {
          gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v47, 0x2000LL);
          if ( v47[0] == (struct ID2D1Brush *)-1LL )
          {
            gsl::details::terminate(v20);
            JUMPOUT(0x1800A5CBALL);
          }
          v21 = v46[0];
          v47[1] = v17;
          v22 = CAtlasBitmapResource::Update((__int64)v46[0], (__int128 *)v47, a6);
          v13 = v22;
          if ( v22 >= 0 )
          {
            wil::com_ptr_t<CAtlasBitmapResource,wil::err_returncode_policy>::operator=((__int64 *)v50 + 2, (__int64)v21);
            v24 = *(struct CD2DBrush ***)a3;
            v46[0] = 0LL;
            *v24 = v21;
            operator delete(v17);
            wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)v46);
            goto LABEL_9;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0xA7u, 0LL);
        }
        operator delete(v17);
      }
      else
      {
        v13 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, 0x8007000E, 0x98u, 0LL);
      }
    }
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)v46);
    return v13;
  }
LABEL_9:
  v25 = *(_QWORD **)(a3 + 8);
  if ( v25 && !*v25 )
  {
    *(_OWORD *)v47 = *(_OWORD *)a4;
    v48 = 0LL;
    v46[0] = 0LL;
    v49 = 0LL;
    v27 = CD2DContext::CreateGradientStopCollection((__int64)(a2 + 2), (unsigned int *)v47, a5, a8, &v49);
    v13 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v28, 0LL, 0, v27, 0xBEu, 0LL);
    }
    else
    {
      v29 = a2[27];
      v51 = 0LL;
      v47[0] = 0LL;
      if ( a7 )
      {
        v30 = (*(__int64 (__fastcall **)(struct CD2DResourceManager *, __int128 *, _QWORD, __int64, struct ID2D1Brush **))(*(_QWORD *)v29 + 80LL))(
                v29,
                &v51,
                0LL,
                v49,
                v47);
        v13 = v30;
        if ( v30 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0xCAu, 0LL);
          if ( v47[0] )
          {
            (*(void (__fastcall **)(struct ID2D1Brush *))(*(_QWORD *)v47[0] + 16LL))(v47[0]);
          }
          goto LABEL_20;
        }
        v32 = v47[0];
        v48 = v47[0];
        v33 = v47[0];
        goto LABEL_16;
      }
      v52 = 0LL;
      v41 = (*(__int64 (__fastcall **)(struct CD2DResourceManager *, __int128 *, _QWORD, __int64, struct ID2D1Brush **))(*(_QWORD *)v29 + 88LL))(
              v29,
              &v51,
              0LL,
              v49,
              v47);
      v13 = v41;
      if ( v41 >= 0 )
      {
        v32 = v47[0];
        v47[0] = 0LL;
        v33 = v32;
        v48 = v32;
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v47);
LABEL_16:
        v34 = v32;
        v35 = CD2DBrush::Create(a2[23], v32, v46);
        v13 = v35;
        if ( v35 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0xDCu, 0LL);
        }
        else
        {
          v37 = v46[0];
          v38 = v50;
          v39 = (char *)v46[0] + *(int *)(*((_QWORD *)v46[0] + 2) + 8LL) + 16;
          (*(void (__fastcall **)(char *, unsigned __int64))(*(_QWORD *)v39 + 40LL))(
            v39,
            ((unsigned __int64)v50 + 8) & -(__int64)(v50 != 0LL));
          v46[0] = 0LL;
          v40 = *((_QWORD *)v38 + 4) - *((_QWORD *)v38 + 3);
          v47[0] = 0LL;
          v50 = 0LL;
          *detail::vector_facade<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
             (__int64 *)v38 + 3,
             v40 >> 3) = (__int64)v37;
          wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v50);
          wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)v47);
          v48 = 0LL;
          if ( !v38 )
          {
            v33 = v34;
          }
          **(_QWORD **)(a3 + 8) = v33;
        }
        goto LABEL_20;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0xD7u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v47);
    }
LABEL_20:
    wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)v46);
    wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v48);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v49);
  }
  return v13;
}

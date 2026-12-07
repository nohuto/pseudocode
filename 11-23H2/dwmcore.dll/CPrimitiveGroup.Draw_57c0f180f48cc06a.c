/*
 * XREFs of ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CPrimitiveGroup@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0ffff_EventWriteTransfer
 *     McTemplateU0ppffff_EventWriteTransfer
 *     McTemplateU0pq_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CPrimitiveGroup::Draw(
        CPrimitiveGroup *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  struct CDrawListCache *v4; // r14
  char *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned int v14; // r14d
  __int64 v15; // rax
  struct IBitmapRealization *v16; // rbx
  __int64 v17; // rax
  int (__fastcall *v18)(struct IBitmapRealization *, __int64, __int64 *); // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // r8
  int v23; // eax
  unsigned int v24; // [rsp+20h] [rbp-99h]
  int v25; // [rsp+28h] [rbp-91h]
  int v26; // [rsp+30h] [rbp-89h]
  int v27; // [rsp+38h] [rbp-81h]
  __int64 v28; // [rsp+40h] [rbp-79h] BYREF
  struct IBitmapRealization *v29[2]; // [rsp+48h] [rbp-71h] BYREF
  _BYTE v30[64]; // [rsp+60h] [rbp-59h] BYREF
  int v31; // [rsp+A0h] [rbp-19h]
  __int128 v32; // [rsp+B0h] [rbp-9h] BYREF

  *(_QWORD *)&v32 = a4;
  v4 = a4;
  if ( g_LockAndReadPrimitiveGroupBitmaps )
  {
    v14 = 0;
    if ( *((_DWORD *)this - 130) )
    {
      do
      {
        v15 = *((_QWORD *)this - 68);
        v29[0] = 0LL;
        if ( (int)CCompositionSurfaceBitmap::GetCurrentRenderingRealization(
                    (CCompositionSurfaceBitmap *)(*(_QWORD *)(v15 + 8LL * v14) + 72LL),
                    v29) >= 0 )
        {
          v16 = v29[0];
          v17 = *(_QWORD *)v29[0];
          v28 = 0LL;
          v18 = *(int (__fastcall **)(struct IBitmapRealization *, __int64, __int64 *))(v17 + 48);
          v19 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 40LL))((char *)a2 + 24);
          if ( v18(v16, v19, &v28) >= 0 )
          {
            v20 = *(int *)(*(_QWORD *)(v28 + 8) + 16LL) + v28 + 8;
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v20 + 24LL))(
              v20,
              ((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL));
          }
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v28);
        }
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v29);
        ++v14;
      }
      while ( v14 < *((_DWORD *)this - 130) );
      v4 = (struct CDrawListCache *)v32;
    }
    else
    {
      v4 = a4;
    }
  }
  if ( *((_QWORD *)this - 26) )
  {
    v8 = (char *)a2 + 24;
    v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 32LL))((char *)a2 + 24);
    CDrawingContext::EtwLogCurrentState(a2);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      v27 = *((_DWORD *)this - 140);
      v26 = *((_DWORD *)this - 141);
      v25 = *((_DWORD *)this - 142);
      v24 = *((_DWORD *)this - 143);
      McTemplateU0ppffff_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        v10,
        v9,
        (char *)this - 680,
        v24,
        v25,
        v26,
        v27);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v21 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))((char *)a2 + 24);
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        18,
        v21);
    }
    v31 = 0;
    CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 400), (struct CMILMatrix *)v30);
    if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_ETWGUID_DRAWEVENT) )
    {
      v32 = 0LL;
      *(_OWORD *)v29 = *(_OWORD *)((char *)this - 572);
      CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v30, (struct MilRectF *)v29, (float *)&v32);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0ffff_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_ETWGUID_DRAWEVENT,
          v22,
          *((float *)&v32 + 1),
          SBYTE8(v32),
          SBYTE12(v32));
      }
    }
    v11 = CContent::Draw((CPrimitiveGroup *)((char *)this - 584), a2, a3, v4);
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x67u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      McTemplateU0pq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_PRIMITIVE_GROUP_SELF_OCCLUSION_INFO,
        (__int64)this - 680,
        -1);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v23 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))((char *)a2 + 24);
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Stop,
        18,
        v23);
    }
  }
  return 0LL;
}

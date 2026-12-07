/*
 * XREFs of ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??4?$com_ptr_t@VCCachedVisualImageProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCachedVisualImageProxy@@@Z
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawBitmapInstruction@@SAJPEAVCBaseImageProxy@@PEAPEAV1@@Z
 *     ?Create@CPopInstruction@@SAJPEAPEAV1@@Z
 *     ?Create@CPushTransformInstruction@@SAJPEAVCBaseTransformProxy@@PEAPEAV1@@Z
 *     ?CreateCVIForAnimation@CSecondaryWindowRepresentation@@QEAAPEAVCCachedVisualImageProxy@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetVisualProtectContent@CVisualProxy@@QEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow3D::EnsureRenderData(CTopLevelWindow3D *this)
{
  unsigned int v2; // edi
  volatile signed __int32 *v3; // rax
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int v14; // eax
  char v15; // di
  CBaseObject *CVIForAnimation; // r15
  CBaseObject *v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  struct CRenderDataInstruction *v21; // r14
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // eax
  struct CPopInstruction *v31; // [rsp+40h] [rbp-20h] BYREF
  struct CPopInstruction *v32; // [rsp+48h] [rbp-18h] BYREF
  struct CRenderDataInstruction *v33; // [rsp+50h] [rbp-10h] BYREF
  struct CPushTransformInstruction *v34; // [rsp+A8h] [rbp+48h] BYREF
  struct CPushTransformInstruction *v35; // [rsp+B0h] [rbp+50h] BYREF
  CBaseObject *v36; // [rsp+B8h] [rbp+58h]

  v2 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 68);
  v36 = (CBaseObject *)v3;
  if ( v3 )
  {
    _InterlockedIncrement(v3 + 2);
  }
  v31 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  if ( !*((_DWORD *)this + 70) )
  {
    v5 = CPushTransformInstruction::Create(*((struct CBaseTransformProxy **)this + 44), &v35);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x3C9u);
    }
    else
    {
      v8 = CRenderDataVisual::AddInstruction(this, v35, v6, v7);
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3CAu);
      }
      else
      {
        if ( *((_BYTE *)this + 616) )
        {
          goto LABEL_14;
        }
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 45) + 16LL) + 16LL)
                                                       + 896LL))(
               *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 45) + 16LL) + 16LL),
               *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 45) + 16LL) + 24LL));
        v2 = v9;
        if ( v9 >= 0 )
        {
          v10 = CPushTransformInstruction::Create(*((struct CBaseTransformProxy **)this + 45), &v34);
          v2 = v10;
          if ( v10 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x3D8u);
          }
          else
          {
            v13 = CRenderDataVisual::AddInstruction(this, v34, v11, v12);
            v2 = v13;
            if ( v13 >= 0 )
            {
LABEL_14:
              if ( !*((_QWORD *)this + 68) )
              {
                v14 = *((_DWORD *)this + 96);
                v15 = v14 == 6 || v14 == 3;
                CVIForAnimation = CSecondaryWindowRepresentation::CreateCVIForAnimation(
                                    *((CSecondaryWindowRepresentation **)this + 43),
                                    v15);
                v17 = v36;
                v36 = CVIForAnimation;
                if ( v17 )
                {
                  CBaseObject::Release(v17);
                }
                if ( v15 )
                {
                  wil::com_ptr_t<CCachedVisualImageProxy,wil::err_returncode_policy>::operator=(
                    (CBaseObject **)this + 68,
                    (volatile signed __int32 *)CVIForAnimation);
                }
              }
              v18 = CDrawBitmapInstruction::Create(v36, &v33);
              v2 = v18;
              v21 = v33;
              if ( v18 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x3EBu);
              }
              else
              {
                v22 = CRenderDataVisual::AddInstruction(this, v33, v19, v20);
                v2 = v22;
                if ( v22 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0x3ECu);
                }
                else
                {
                  if ( v34 )
                  {
                    v23 = CPopInstruction::Create(&v31);
                    v2 = v23;
                    if ( v23 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x3F2u);
                      goto LABEL_32;
                    }
                    v26 = CRenderDataVisual::AddInstruction(this, v31, v24, v25);
                    v2 = v26;
                    if ( v26 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x3F3u);
                      goto LABEL_32;
                    }
                  }
                  if ( !v35 )
                  {
                    goto LABEL_30;
                  }
                  v27 = CPopInstruction::Create(&v32);
                  v2 = v27;
                  if ( v27 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x3F8u);
                  }
                  else
                  {
                    v30 = CRenderDataVisual::AddInstruction(this, v32, v28, v29);
                    v2 = v30;
                    if ( v30 >= 0 )
                    {
LABEL_30:
                      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 42) + 440LL) + 249LL) & 0x20) != 0 )
                      {
                        CVisualProxy::SetVisualProtectContent(*((CVisualProxy **)this + 2), 1);
                      }
                      goto LABEL_32;
                    }
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0x3F9u);
                  }
                }
              }
LABEL_32:
              if ( v21 && _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 2, 0xFFFFFFFF) == 1 )
              {
                (**(void (__fastcall ***)(struct CRenderDataInstruction *, __int64))v33)(v33, 1LL);
              }
              goto LABEL_35;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x3D9u);
          }
LABEL_35:
          if ( v34 && _InterlockedExchangeAdd((volatile signed __int32 *)v34 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(struct CPushTransformInstruction *, __int64))v34)(v34, 1LL);
          }
          if ( v31 && _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(struct CPopInstruction *, __int64))v31)(v31, 1LL);
          }
          goto LABEL_41;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x3D6u);
      }
    }
LABEL_41:
    if ( v35 && _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(struct CPushTransformInstruction *, __int64))v35)(v35, 1LL);
    }
    if ( v32 && _InterlockedExchangeAdd((volatile signed __int32 *)v32 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(struct CPopInstruction *, __int64))v32)(v32, 1LL);
    }
  }
  if ( v36 && _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(CBaseObject *, __int64))v36)(v36, 1LL);
  }
  return v2;
}

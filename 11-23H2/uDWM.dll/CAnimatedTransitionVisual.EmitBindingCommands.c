/*
 * XREFs of ?EmitBindingCommands@CAnimatedTransitionVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindIfPresent@CAnimatedTransitionVisual@@IEAAJW4TransformAnimationType@@PEAVCResourceProxy@@W4Enum@DwmResourceProperty@@@Z
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?SetTransform@CVisualProxy@@QEAAJPEAVCBaseTransformProxy@@@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 *     ?Update@CScaleTransformProxy@@QEAAJNNNN@Z
 *     ?Update@CTransformGroupProxy@@QEAAJPEAPEAVCBaseTransformProxy@@I@Z
 *     ?Update@CTranslateTransformProxy@@QEAAJNN@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0ddqqqqqqp_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimatedTransitionVisual::EmitBindingCommands(CAnimatedTransitionVisual *this)
{
  int v2; // eax
  unsigned int v3; // esi
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  struct CBaseTransformProxy *v23[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v24; // [rsp+70h] [rbp-28h]

  v2 = CAnimatedTransitionVisual::_EnsureDCompResources(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x73Du);
    return v3;
  }
  v4 = 0;
  v24 = 0LL;
  *(_OWORD *)v23 = 0LL;
  if ( *((_QWORD *)this + 77) || *((_QWORD *)this + 78) )
  {
    v5 = CTranslateTransformProxy::Update(*((CTranslateTransformProxy **)this + 86), 0.0, 0.0);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x74Bu);
      return v3;
    }
    v4 = 1;
    v23[0] = *((struct CBaseTransformProxy **)this + 86);
  }
  if ( *((_QWORD *)this + 79) || *((_QWORD *)this + 80) )
  {
    v6 = CScaleTransformProxy::Update(*((CScaleTransformProxy **)this + 85), 1.0, 1.0, 0.0);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x753u);
      return v3;
    }
    v7 = v4++;
    v23[v7] = (struct CBaseTransformProxy *)*((_QWORD *)this + 85);
  }
  if ( *((_QWORD *)this + 81) || *((_QWORD *)this + 82) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 87) + 16LL) + 16LL)
                                                   + 904LL))(
           *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 87) + 16LL) + 16LL),
           *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 87) + 16LL) + 24LL));
    v3 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x75Bu);
      return v3;
    }
    v9 = v4++;
    v23[v9] = (struct CBaseTransformProxy *)*((_QWORD *)this + 87);
  }
  v10 = CTransformGroupProxy::Update(*((CTransformGroupProxy **)this + 88), v23, v4);
  v3 = v10;
  if ( v10 >= 0 )
  {
    v12 = CEffectGroupProxy::Update(*((CEffectGroupProxy **)this + 84), *((float *)this + 232), v11, 0LL);
    v3 = v12;
    if ( v12 >= 0 )
    {
      v13 = CVisualProxy::SetEffect(
              *(CVisualProxy **)(*((_QWORD *)this + 91) + 16LL),
              *((struct CResourceProxy **)this + 84));
      v3 = v13;
      if ( v13 >= 0 )
      {
        v14 = CVisualProxy::SetTransform(
                *(CVisualProxy **)(*((_QWORD *)this + 91) + 16LL),
                *((struct CBaseTransformProxy **)this + 88));
        v3 = v14;
        if ( v14 >= 0 )
        {
          v15 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 0, *((_QWORD *)this + 86), 5u);
          v3 = v15;
          if ( v15 >= 0 )
          {
            v16 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 1, *((_QWORD *)this + 86), 6u);
            v3 = v16;
            if ( v16 >= 0 )
            {
              v17 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 2, *((_QWORD *)this + 85), 3u);
              v3 = v17;
              if ( v17 >= 0 )
              {
                v18 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 3, *((_QWORD *)this + 85), 4u);
                v3 = v18;
                if ( v18 >= 0 )
                {
                  v19 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 4, *((_QWORD *)this + 87), 1u);
                  v3 = v19;
                  if ( v19 >= 0 )
                  {
                    v20 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 5, *((_QWORD *)this + 87), 2u);
                    v3 = v20;
                    if ( v20 >= 0 )
                    {
                      v21 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 6, *((_QWORD *)this + 84), 0);
                      v3 = v21;
                      if ( v21 >= 0 )
                      {
                        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
                        {
                          McTemplateU0ddqqqqqqp_EtwEventWriteTransfer(
                            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                            *(_QWORD *)(*((_QWORD *)this + 87) + 16LL),
                            *((unsigned int *)this + 184),
                            *((_DWORD *)this + 185),
                            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 24LL),
                            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 84) + 16LL) + 24LL),
                            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 88) + 16LL) + 24LL),
                            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 86) + 16LL) + 24LL),
                            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 85) + 16LL) + 24LL),
                            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 87) + 16LL) + 24LL),
                            *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 24LL));
                        }
                      }
                      else
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x76Eu);
                      }
                    }
                    else
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x76Du);
                    }
                  }
                  else
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x76Cu);
                  }
                }
                else
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x76Bu);
                }
              }
              else
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x76Au);
              }
            }
            else
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x769u);
            }
          }
          else
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x768u);
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x766u);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x764u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x762u);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x760u);
  }
  return v3;
}

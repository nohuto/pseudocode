/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct DirectUI::Element *v11; // r8
  struct DirectUI::Element *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdi
  struct tagRECT *v15; // rcx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rdx
  struct tagRECT *v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  struct DirectUI::Element *v24; // r8
  __int64 v25; // rcx
  CopyTileAnimationUtils *v26; // rcx
  CopyTileAnimationUtils *v27; // rcx
  struct DirectUI::Element *v28; // r8
  const struct tagSIZE *v29; // r8
  const struct tagSIZE *v30; // r8
  const struct tagSIZE *v31; // r8
  const struct tagSIZE *v32; // r8
  struct DirectUI::Element *v33; // r8
  struct DirectUI::Element *v34; // r8
  __int64 v36; // [rsp+70h] [rbp+40h] BYREF
  int v37; // [rsp+78h] [rbp+48h]
  __int64 v38; // [rsp+88h] [rbp+58h] BYREF

  v37 = a2;
  v5 = a1 + 16;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 8LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         a1 + 16);
  if ( v6 >= 0 )
  {
    v6 = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) = *(_QWORD *)v5;
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    if ( v7 )
    {
      v6 = DirectUI::Element::SetAlpha(v7, 0LL);
    }
    if ( v6 >= 0 )
    {
      v6 = 0;
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
      if ( v8 )
      {
        v6 = DirectUI::Element::SetAlpha(v8, 0LL);
      }
      if ( v6 >= 0 )
      {
        v6 = 0;
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL);
        if ( v9 )
        {
          v6 = DirectUI::Element::SetAlpha(v9, 0LL);
        }
        if ( v6 >= 0 )
        {
          v6 = 0;
          v10 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL);
          if ( v10 )
          {
            v6 = DirectUI::Element::SetAlpha(v10, 0LL);
          }
          if ( v6 >= 0 )
          {
            v6 = CopyTileAnimationUtils::SetElementHeight(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL), 0LL);
            if ( v6 >= 0 )
            {
              v6 = CopyTileAnimationUtils::SetElementHeight(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                     0LL);
              if ( v6 >= 0 )
              {
                v6 = CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                       0LL);
                if ( v6 >= 0 )
                {
                  v6 = CopyTileAnimationUtils::SetElementHeight(
                         *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                         0LL);
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                           (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                           *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL),
                           v11);
                    if ( v6 >= 0 )
                    {
                      v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                             (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                             *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL),
                             v12);
                    }
                  }
                }
              }
            }
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(
                     *(_QWORD *)(a1 + 32),
                     a3);
              if ( v6 >= 0 )
              {
                v13 = *(_QWORD *)(a1 + 8);
                v14 = 0LL;
                v36 = 0LL;
                v15 = *(struct tagRECT **)(v13 + 8);
                if ( v15 )
                {
                  v16 = CopyTileAnimationUtils::InitializeAnimationElements(
                          v15,
                          *(struct DirectUI::Element **)(v13 + 24),
                          *(struct DirectUI::Element **)(v13 + 32),
                          (struct DirectUI::Element *)&v36);
                  v14 = v36;
                  v6 = v16;
                }
                v17 = 0LL;
                v38 = 0LL;
                if ( v6 >= 0 )
                {
                  v18 = *(_QWORD *)(a1 + 8);
                  v19 = *(struct tagRECT **)(v18 + 16);
                  if ( v19 )
                  {
                    v20 = CopyTileAnimationUtils::InitializeAnimationElements(
                            v19,
                            *(struct DirectUI::Element **)(v18 + 40),
                            *(struct DirectUI::Element **)(v18 + 48),
                            (struct DirectUI::Element *)&v38);
                    v17 = v38;
                    v6 = v20;
                  }
                }
                v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
                        *(_QWORD *)(a1 + 32),
                        a3);
                if ( v21 >= 0 )
                {
                  if ( v6 >= 0 )
                  {
                    v22 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
                    if ( !v22 || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22), v6 >= 0) )
                    {
                      v23 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
                      if ( !v23 || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23), v6 >= 0) )
                      {
                        v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
                        if ( v6 >= 0 )
                        {
                          v6 = 0;
                          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v14;
                          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v17;
                          v25 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
                          if ( v25 )
                          {
                            v6 = DirectUI::Element::SetAlpha(v25, 255LL);
                          }
                          if ( v6 >= 0 )
                          {
                            v6 = 0;
                            v26 = *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL);
                            if ( v26 )
                            {
                              v6 = DirectUI::Element::SetAlpha((__int64)v26, 0LL);
                            }
                            if ( v6 >= 0 )
                            {
                              LOBYTE(v26) = 1;
                              v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                     v26,
                                     *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL),
                                     v24);
                              if ( v6 >= 0 )
                              {
                                LOBYTE(v27) = 1;
                                v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                       v27,
                                       *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL),
                                       v28);
                                if ( v6 >= 0 )
                                {
                                  v6 = CopyTileAnimationUtils::SetElementSize(
                                         *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                                         (struct DirectUI::Element *)&v36,
                                         v29);
                                  if ( v6 >= 0 )
                                  {
                                    v6 = CopyTileAnimationUtils::SetElementSize(
                                           *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                                           (struct DirectUI::Element *)&v36,
                                           v30);
                                    if ( v6 >= 0 )
                                    {
                                      v6 = CopyTileAnimationUtils::SetElementSize(
                                             *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                                             (struct DirectUI::Element *)&v36,
                                             v31);
                                      if ( v6 >= 0 )
                                      {
                                        v6 = CopyTileAnimationUtils::SetElementSize(
                                               *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                               (struct DirectUI::Element *)&v38,
                                               v32);
                                        if ( v6 >= 0 )
                                        {
                                          v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                                 0LL,
                                                 *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                                                 v33);
                                          if ( v6 >= 0 )
                                          {
                                            v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                                   0LL,
                                                   *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
                                                   v34);
                                            if ( v6 >= 0 )
                                            {
                                              **(_DWORD **)(a1 + 8) = v37;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  return (unsigned int)v21;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}

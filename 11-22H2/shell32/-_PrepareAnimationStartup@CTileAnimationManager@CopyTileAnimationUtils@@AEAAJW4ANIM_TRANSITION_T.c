/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180572880
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1805724DC (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801D3E54 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D3F18 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x180571D5C (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x18057234C (-SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180572CA4 (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  int v6; // esi
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rcx
  DirectUI::Element *v10; // rcx
  CopyTileAnimationUtils **v11; // rdx
  __int64 v12; // rdi
  CopyTileAnimationUtils *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  CopyTileAnimationUtils **v16; // rdx
  CopyTileAnimationUtils *v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct DirectUI::Element *v22; // r8
  DirectUI::Element *v23; // rcx
  DirectUI::Element *v24; // rcx
  CopyTileAnimationUtils *v25; // rcx
  struct DirectUI::Element *v26; // r8
  const struct tagSIZE *v27; // r8
  const struct tagSIZE *v28; // r8
  const struct tagSIZE *v29; // r8
  const struct tagSIZE *v30; // r8
  struct DirectUI::Element *v31; // r8
  struct DirectUI::Element *v32; // r8
  __int64 v34; // [rsp+70h] [rbp+40h] BYREF
  int v35; // [rsp+78h] [rbp+48h]
  __int64 v36; // [rsp+88h] [rbp+58h] BYREF

  v35 = a2;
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
    v7 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL);
    if ( v7 )
      v6 = DirectUI::Element::SetAlpha(v7, 0);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v8 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 32LL);
      if ( v8 )
        v6 = DirectUI::Element::SetAlpha(v8, 0);
      if ( v6 >= 0 )
      {
        v6 = 0;
        v9 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL);
        if ( v9 )
          v6 = DirectUI::Element::SetAlpha(v9, 0);
        if ( v6 >= 0 )
        {
          v6 = 0;
          v10 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 48LL);
          if ( v10 )
            v6 = DirectUI::Element::SetAlpha(v10, 0);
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
                           *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL));
                    if ( v6 >= 0 )
                      v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                             (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                             *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL));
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
                v11 = *(CopyTileAnimationUtils ***)(a1 + 8);
                v12 = 0LL;
                v34 = 0LL;
                v13 = v11[1];
                if ( v13 )
                {
                  v14 = CopyTileAnimationUtils::InitializeAnimationElements(
                          v13,
                          v11[3],
                          v11[4],
                          (struct DirectUI::Element *)&v34);
                  v12 = v34;
                  v6 = v14;
                }
                v15 = 0LL;
                v36 = 0LL;
                if ( v6 >= 0 )
                {
                  v16 = *(CopyTileAnimationUtils ***)(a1 + 8);
                  v17 = v16[2];
                  if ( v17 )
                  {
                    v18 = CopyTileAnimationUtils::InitializeAnimationElements(
                            v17,
                            v16[5],
                            v16[6],
                            (struct DirectUI::Element *)&v36);
                    v15 = v36;
                    v6 = v18;
                  }
                }
                v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
                        *(_QWORD *)(a1 + 32),
                        a3);
                if ( v19 >= 0 )
                {
                  if ( v6 >= 0 )
                  {
                    v20 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
                    if ( !v20 || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20), v6 >= 0) )
                    {
                      v21 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
                      if ( !v21 || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21), v6 >= 0) )
                      {
                        v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
                        if ( v6 >= 0 )
                        {
                          v6 = 0;
                          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v12;
                          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v15;
                          v23 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL);
                          if ( v23 )
                            v6 = DirectUI::Element::SetAlpha(v23, 255);
                          if ( v6 >= 0 )
                          {
                            v6 = 0;
                            v24 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL);
                            if ( v24 )
                              v6 = DirectUI::Element::SetAlpha(v24, 0);
                            if ( v6 >= 0 )
                            {
                              LOBYTE(v24) = 1;
                              v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                     v24,
                                     *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL),
                                     v22);
                              if ( v6 >= 0 )
                              {
                                LOBYTE(v25) = 1;
                                v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                       v25,
                                       *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL),
                                       v26);
                                if ( v6 >= 0 )
                                {
                                  v6 = CopyTileAnimationUtils::SetElementSize(
                                         *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                                         (struct DirectUI::Element *)&v34,
                                         v27);
                                  if ( v6 >= 0 )
                                  {
                                    v6 = CopyTileAnimationUtils::SetElementSize(
                                           *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                                           (struct DirectUI::Element *)&v34,
                                           v28);
                                    if ( v6 >= 0 )
                                    {
                                      v6 = CopyTileAnimationUtils::SetElementSize(
                                             *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                                             (struct DirectUI::Element *)&v34,
                                             v29);
                                      if ( v6 >= 0 )
                                      {
                                        v6 = CopyTileAnimationUtils::SetElementSize(
                                               *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                               (struct DirectUI::Element *)&v36,
                                               v30);
                                        if ( v6 >= 0 )
                                        {
                                          v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                                 0LL,
                                                 *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 8LL),
                                                 v31);
                                          if ( v6 >= 0 )
                                          {
                                            v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                                   0LL,
                                                   *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 16LL),
                                                   v32);
                                            if ( v6 >= 0 )
                                              **(_DWORD **)(a1 + 8) = v35;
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
                  return (unsigned int)v19;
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

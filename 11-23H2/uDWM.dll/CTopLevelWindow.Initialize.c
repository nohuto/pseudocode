/*
 * XREFs of ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callers:
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callees:
 *     ??$CreateProxy@VCVisualProxy@@@CCompositor@@IEAAJPEAPEAVCVisualProxy@@@Z
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CTopLevelAtlasedRectsVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::Initialize(CTopLevelWindow *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 *v4; // rsi
  CBaseObject *v5; // rcx
  int inserted; // eax
  unsigned __int64 *v7; // rbp
  struct CVisual **v8; // r12
  unsigned __int64 *v9; // r14
  unsigned __int64 *v10; // r13
  unsigned __int64 *v11; // r15
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v17; // [rsp+20h] [rbp-48h]
  unsigned int v18; // [rsp+20h] [rbp-48h]
  unsigned int v19; // [rsp+20h] [rbp-48h]
  unsigned int v20; // [rsp+20h] [rbp-48h]
  unsigned int v21; // [rsp+20h] [rbp-48h]
  unsigned int v22; // [rsp+20h] [rbp-48h]
  unsigned int v23; // [rsp+20h] [rbp-48h]
  unsigned __int64 *v24; // [rsp+70h] [rbp+8h]

  v2 = CCompositor::CreateProxy<CVisualProxy>(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
         (__int64 *)this + 2);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x4Du);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0xD1u);
    return v3;
  }
  if ( (*((_BYTE *)this + 248) & 8) == 0 )
  {
    v4 = (unsigned __int64 *)((char *)this + 264);
    v5 = (CBaseObject *)*((_QWORD *)this + 33);
    if ( v5 )
    {
      *v4 = 0LL;
      CBaseObject::Release(v5);
    }
    inserted = CWindowBackgroundTreatmentVisual::Create((struct CWindowBackgroundTreatmentVisual **)this + 33);
    v3 = inserted;
    if ( inserted < 0 )
    {
      v23 = 213;
    }
    else
    {
      v7 = (unsigned __int64 *)((char *)this + 272);
      inserted = CWindowBorder::Create((struct CWindowBorder **)this + 34);
      v3 = inserted;
      if ( inserted < 0 )
      {
        v23 = 214;
      }
      else
      {
        v8 = (struct CVisual **)((char *)this + 280);
        inserted = CCanvasVisual::Create((struct CCanvasVisual **)this + 35);
        v3 = inserted;
        if ( inserted < 0 )
        {
          v23 = 215;
        }
        else
        {
          v9 = (unsigned __int64 *)((char *)this + 288);
          inserted = CCanvasVisual::Create((struct CCanvasVisual **)this + 36);
          v3 = inserted;
          if ( inserted < 0 )
          {
            v23 = 216;
          }
          else
          {
            v10 = (unsigned __int64 *)((char *)this + 584);
            inserted = CCanvasVisual::Create((struct CCanvasVisual **)this + 73);
            v3 = inserted;
            if ( inserted < 0 )
            {
              v23 = 217;
            }
            else
            {
              v11 = (unsigned __int64 *)((char *)this + 592);
              inserted = CCanvasVisual::Create((struct CCanvasVisual **)this + 74);
              v3 = inserted;
              if ( inserted < 0 )
              {
                v23 = 218;
              }
              else
              {
                v24 = (unsigned __int64 *)((char *)this + 304);
                inserted = CTopLevelAtlasedRectsVisual::Create((struct CTopLevelAtlasedRectsVisual **)this + 38);
                v3 = inserted;
                if ( inserted < 0 )
                {
                  v23 = 219;
                }
                else
                {
                  inserted = VisualCollection::InsertRelative((CTopLevelWindow *)((char *)this + 32), *v4, 0LL, 0, v17);
                  v3 = inserted;
                  if ( inserted < 0 )
                  {
                    v23 = 221;
                  }
                  else
                  {
                    inserted = VisualCollection::InsertRelative((VisualCollection *)(*v4 + 32), *v7, 0LL, 0, v18);
                    v3 = inserted;
                    if ( inserted < 0 )
                    {
                      v23 = 222;
                    }
                    else
                    {
                      inserted = CWindowBorder::SetContent((struct CVisual **)*v7, *v8);
                      v3 = inserted;
                      if ( inserted < 0 )
                      {
                        v23 = 223;
                      }
                      else
                      {
                        inserted = VisualCollection::InsertRelative(
                                     (struct CVisual *)((char *)*v8 + 32),
                                     *v9,
                                     0LL,
                                     0,
                                     v19);
                        v3 = inserted;
                        if ( inserted < 0 )
                        {
                          v23 = 224;
                        }
                        else
                        {
                          inserted = VisualCollection::InsertRelative((VisualCollection *)(*v9 + 32), *v24, 0LL, 0, v20);
                          v3 = inserted;
                          if ( inserted < 0 )
                          {
                            v23 = 225;
                          }
                          else
                          {
                            inserted = VisualCollection::InsertRelative(
                                         (VisualCollection *)(*v9 + 32),
                                         *v11,
                                         0LL,
                                         0,
                                         v21);
                            v3 = inserted;
                            if ( inserted < 0 )
                            {
                              v23 = 226;
                            }
                            else
                            {
                              inserted = VisualCollection::InsertRelative(
                                           (VisualCollection *)(*v11 + 32),
                                           *v10,
                                           0LL,
                                           0,
                                           v22);
                              v3 = inserted;
                              if ( inserted >= 0 )
                              {
                                v12 = *v10;
                                if ( *(_DWORD *)(*v10 + 144)
                                  || *(_DWORD *)(v12 + 136)
                                  || *(_DWORD *)(v12 + 140)
                                  || *(_DWORD *)(v12 + 148) )
                                {
                                  v13 = *(_QWORD *)v12;
                                  *(_OWORD *)(v12 + 136) = 0LL;
                                  (*(void (__fastcall **)(unsigned __int64, __int64))(v13 + 24))(v12, 2LL);
                                }
                                v14 = *v24;
                                if ( *(_DWORD *)(*v24 + 144)
                                  || *(_DWORD *)(v14 + 136)
                                  || *(_DWORD *)(v14 + 140)
                                  || *(_DWORD *)(v14 + 148) )
                                {
                                  v15 = *(_QWORD *)v14;
                                  *(_OWORD *)(v14 + 136) = 0LL;
                                  (*(void (__fastcall **)(unsigned __int64, __int64))(v15 + 24))(v14, 2LL);
                                }
                                *(_DWORD *)(*v11 + 200) = -1;
                                return v3;
                              }
                              v23 = 227;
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
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, v23);
  }
  return v3;
}

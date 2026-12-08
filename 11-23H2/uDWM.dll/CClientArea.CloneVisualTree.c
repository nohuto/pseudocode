/*
 * XREFs of ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateProxy@VCCachedVisualImageProxy@@@CCompositor@@IEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ??$CreateProxy@VCRedirectVisualProxy@@@CCompositor@@IEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ??$CreateProxy@VCRenderDataProxy@@@CCompositor@@IEAAJPEAPEAVCRenderDataProxy@@@Z
 *     ??$CreateProxy@VCVisualProxy@@@CCompositor@@IEAAJPEAPEAVCVisualProxy@@@Z
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?Attach@?$ComPtr@VCVisualProxy@@@WRL@Microsoft@@QEAAXPEAVCVisualProxy@@@Z
 *     ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CVisualProxy@@QEAAJPEBVCResourceProxy@@@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?Snapshot@CCachedVisualImageProxy@@QEAAJAEBUtagRECT@@@Z
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUMilRectF@@AEBUMilSizeD@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     ?Update@CRenderDataProxy@@QEAAJPEAUIRenderDataBuilder@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CClientArea::CloneVisualTree(__int64 a1, struct CClientArea **a2, unsigned int a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  CBaseObject *v15; // rdx
  CBaseObject *v16; // rcx
  CBaseObject *v17; // rbx
  int v18; // edi
  struct CClientArea *v19; // rax
  int v21; // eax
  int v22; // eax
  CBaseObject *v23; // rdx
  CBaseObject *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  CBaseObject *v28; // rcx
  CBaseObject *v29; // rcx
  __int64 v30; // rdx
  struct IRenderDataBuilder *v31; // [rsp+40h] [rbp-49h] BYREF
  CVisualProxy *v32; // [rsp+48h] [rbp-41h] BYREF
  CRenderDataProxy *v33; // [rsp+50h] [rbp-39h] BYREF
  CRedirectVisualProxy *v34; // [rsp+58h] [rbp-31h] BYREF
  CCachedVisualImageProxy *v35; // [rsp+60h] [rbp-29h] BYREF
  struct CClientArea *v36; // [rsp+68h] [rbp-21h] BYREF
  CBaseObject *v37; // [rsp+70h] [rbp-19h] BYREF
  struct tagRECT v38; // [rsp+78h] [rbp-11h] BYREF
  _DWORD v39[4]; // [rsp+88h] [rbp-1h] BYREF
  __int128 v40; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a2 = 0LL;
  v37 = 0LL;
  if ( (a3 & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)(*(_QWORD *)(a1 + 248) + 24LL) + 104LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 248) + 24LL),
      &v38);
    v38.right -= v38.left;
    v38.bottom -= v38.top;
    *(_QWORD *)&v38.left = 0LL;
    v39[0] = 0;
    v39[1] = 0;
    *(float *)&v39[2] = (float)v38.right;
    *(float *)&v39[3] = (float)v38.bottom;
    v40 = 0LL;
    v35 = 0LL;
    v6 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v35);
    v7 = CCompositor::CreateProxy<CCachedVisualImageProxy>(v6, &v35);
    v8 = v7;
    if ( v7 < 0 )
    {
      v25 = 102LL;
    }
    else
    {
      v7 = CCachedVisualImageProxy::Update((__int64)v35, (__int64)v39, (__int64)&v40, 0LL, 0LL, *(_QWORD *)(a1 + 16), 0);
      v8 = v7;
      if ( v7 < 0 )
      {
        v25 = 108LL;
      }
      else
      {
        v7 = CCachedVisualImageProxy::Snapshot(v35, &v38);
        v8 = v7;
        if ( v7 < 0 )
        {
          v25 = 110LL;
        }
        else
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                 + 6)
                                                               + 24LL)
                                                 + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                      + 6)
                                                                    + 24LL));
          v8 = v7;
          if ( v7 >= 0 )
          {
            v31 = 0LL;
            v9 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v31);
            v10 = (*(__int64 (__fastcall **)(_QWORD, struct IRenderDataBuilder **))(**(_QWORD **)(v9 + 24) + 120LL))(
                    *(_QWORD *)(v9 + 24),
                    &v31);
            v8 = v10;
            if ( v10 < 0 )
            {
              v26 = 117LL;
            }
            else
            {
              v10 = (*(__int64 (__fastcall **)(struct IRenderDataBuilder *, _DWORD *, _QWORD))(*(_QWORD *)v31 + 40LL))(
                      v31,
                      v39,
                      *(unsigned int *)(*((_QWORD *)v35 + 2) + 24LL));
              v8 = v10;
              if ( v10 >= 0 )
              {
                v33 = 0LL;
                v11 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
                Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v33);
                v12 = CCompositor::CreateProxy<CRenderDataProxy>(v11, (__int64 *)&v33);
                v8 = v12;
                if ( v12 < 0 )
                {
                  v27 = 121LL;
                }
                else
                {
                  v12 = CRenderDataProxy::Update(v33, v31);
                  v8 = v12;
                  if ( v12 >= 0 )
                  {
                    v32 = 0LL;
                    v13 = CCompositor::CreateProxy<CVisualProxy>(
                            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                            (__int64 *)&v32);
                    v8 = v13;
                    if ( v13 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        126LL,
                        (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
                        (const char *)(unsigned int)v13);
                      Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v32);
                    }
                    else
                    {
                      v14 = CVisualProxy::SetContent(v32, v33);
                      v8 = v14;
                      if ( v14 >= 0 )
                      {
                        v15 = v32;
                        v32 = 0LL;
                        Microsoft::WRL::ComPtr<CVisualProxy>::Attach(&v37, v15);
                        v16 = v32;
                        if ( v32 )
                        {
                          v32 = 0LL;
                          CBaseObject::Release(v16);
                        }
                        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v33);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v31);
                        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v35);
                        goto LABEL_15;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        127LL,
                        (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
                        (const char *)(unsigned int)v14);
                      v28 = v32;
                      if ( v32 )
                      {
                        v32 = 0LL;
                        CBaseObject::Release(v28);
                      }
                    }
                    goto LABEL_38;
                  }
                  v27 = 122LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v27,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
                  (const char *)(unsigned int)v12);
LABEL_38:
                Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v33);
                goto LABEL_39;
              }
              v26 = 118LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v26,
              (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
              (const char *)(unsigned int)v10);
LABEL_39:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v31);
            goto LABEL_40;
          }
          v25 = 113LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v7);
LABEL_40:
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v35);
LABEL_47:
    Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v37);
    return v8;
  }
  v34 = 0LL;
  v21 = CCompositor::CreateProxy<CRedirectVisualProxy>(
          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
          &v34);
  v8 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      137LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v34);
    goto LABEL_47;
  }
  v22 = CRedirectVisualProxy::SetRedirectedVisual(v34, *(struct CVisualProxy **)(a1 + 16));
  v8 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v22);
    v29 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      CBaseObject::Release(v29);
    }
    goto LABEL_47;
  }
  v23 = v34;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<CVisualProxy>::Attach(&v37, v23);
  v24 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    CBaseObject::Release(v24);
  }
LABEL_15:
  v36 = 0LL;
  v17 = v37;
  v18 = CClientArea::Create(v37, &v36);
  if ( v18 < 0 )
  {
    v30 = 145LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v36);
    v8 = v18;
    goto LABEL_47;
  }
  v18 = CVisual::InitializeVisualTreeClone(a1, (__int64 *)v36, a3);
  if ( v18 < 0 )
  {
    v30 = 146LL;
    goto LABEL_46;
  }
  v19 = v36;
  v36 = 0LL;
  *a2 = v19;
  if ( v17 )
  {
    CBaseObject::Release(v17);
  }
  return 0LL;
}

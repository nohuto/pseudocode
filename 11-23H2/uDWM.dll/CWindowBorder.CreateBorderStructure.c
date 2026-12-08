/*
 * XREFs of ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 * Callers:
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCRectangleGeometryProxy@@@CCompositor@@IEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetClipRectangle@CWindowBorder@@AEAAXPEAVCRectangleGeometryProxy@@AEBUtagRECT@@@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___::_lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CWindowBorder::CreateBorderStructure(CWindowBorder *this)
{
  int SharedVisualHandle; // eax
  unsigned int v3; // ebx
  LONG v4; // ecx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, RTL_SRWLOCK *); // r14
  __int64 (__fastcall *v6)(_QWORD, GUID *, RTL_SRWLOCK *); // rbx
  int v7; // eax
  PVOID Ptr; // rbx
  __int64 (__fastcall *v9)(PVOID, HANDLE, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, RTL_SRWLOCK *); // rbx
  int v11; // eax
  PVOID v12; // rbx
  __int64 (__fastcall *v13)(PVOID, struct Windows::UI::Composition::ISpriteVisual **); // rdi
  struct Windows::UI::Composition::ISpriteVisual *v14; // rbx
  __int64 (__fastcall *v15)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, RTL_SRWLOCK *); // rdi
  int v16; // eax
  struct Windows::UI::Composition::ISpriteVisual *v17; // rbx
  __int64 (__fastcall *v18)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, RTL_SRWLOCK *); // rdi
  int v19; // eax
  struct Windows::UI::Composition::ISpriteVisual *v20; // rbx
  __int64 (__fastcall *v21)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, RTL_SRWLOCK *); // rdi
  int v22; // eax
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v24)(_QWORD, GUID *, RTL_SRWLOCK *); // rdi
  int v25; // eax
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rcx
  int inserted; // eax
  __int64 v30; // r8
  CVisual *v31; // rcx
  __int64 (__fastcall ***v32)(_QWORD, _QWORD, _QWORD); // rcx
  struct Windows::UI::Composition::ISpriteVisual *v33; // rcx
  struct CBaseGeometryProxy *v34; // rcx
  __int64 v36; // rdx
  HANDLE v37; // rcx
  bool v38; // cc
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // [rsp+20h] [rbp-59h]
  RTL_SRWLOCK v49; // [rsp+30h] [rbp-49h] BYREF
  struct CBaseGeometryProxy *v50; // [rsp+38h] [rbp-41h] BYREF
  RTL_SRWLOCK v51; // [rsp+40h] [rbp-39h] BYREF
  RTL_SRWLOCK v52; // [rsp+48h] [rbp-31h] BYREF
  RTL_SRWLOCK v53; // [rsp+50h] [rbp-29h] BYREF
  struct Windows::UI::Composition::ISpriteVisual *v54; // [rsp+58h] [rbp-21h] BYREF
  CVisual *v55; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v56)(_QWORD, GUID *, RTL_SRWLOCK *); // [rsp+68h] [rbp-11h] BYREF
  struct tagPOINT v57[2]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v58; // [rsp+80h] [rbp+7h] BYREF
  char v59; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HANDLE hObject; // [rsp+E8h] [rbp+6Fh] BYREF
  RTL_SRWLOCK v62; // [rsp+F0h] [rbp+77h] BYREF
  RTL_SRWLOCK v63; // [rsp+F8h] [rbp+7Fh] BYREF

  v55 = 0LL;
  v56 = 0LL;
  v54 = 0LL;
  hObject = 0LL;
  SharedVisualHandle = DCompositionCreateSharedVisualHandle((__int64)&hObject);
  v3 = SharedVisualHandle;
  if ( SharedVisualHandle < 0 )
  {
    v36 = 77LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)SharedVisualHandle);
    v37 = hObject;
    v38 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_31;
  }
  Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(&v55);
  SharedVisualHandle = CVisual::CreateFromSharedHandle((__int64)hObject, &v55);
  v3 = SharedVisualHandle;
  if ( SharedVisualHandle < 0 )
  {
    v36 = 80LL;
    goto LABEL_27;
  }
  *((_BYTE *)v55 + 92) |= 8u;
  v4 = *((_DWORD *)this + 77);
  v57[0].x = *((_DWORD *)this + 76);
  v57[0].y = v4;
  CVisual::SetOffset((struct tagPOINT *)v55, v57);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)v55 + 2) + 16LL) + 16LL) + 304LL))(
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v55 + 2) + 16LL) + 16LL),
    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v55 + 2) + 16LL) + 24LL));
  v5 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                   + 6)
                                                                 + 32LL);
  v62.Ptr = 0LL;
  v6 = **v5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v62);
  v7 = v6(v5, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, &v62);
  v3 = v7;
  if ( v7 < 0 )
  {
    v39 = 90LL;
  }
  else
  {
    Ptr = v62.Ptr;
    v9 = *(__int64 (__fastcall **)(PVOID, HANDLE, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v62.Ptr + 232LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
    v7 = v9(
           Ptr,
           hObject,
           &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89,
           (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v56);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v63.Ptr = 0LL;
      v10 = **v5;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v63);
      v11 = v10(v5, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, &v63);
      v3 = v11;
      if ( v11 < 0 )
      {
        v40 = 95LL;
      }
      else
      {
        v12 = v63.Ptr;
        v13 = *(__int64 (__fastcall **)(PVOID, struct Windows::UI::Composition::ISpriteVisual **))(*(_QWORD *)v63.Ptr
                                                                                                 + 176LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v54);
        v11 = v13(v12, &v54);
        v3 = v11;
        if ( v11 >= 0 )
        {
          v49.Ptr = 0LL;
          v14 = v54;
          v15 = **(__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, RTL_SRWLOCK *))v54;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
          v16 = v15(v14, &GUID_3052b611_56c3_4c3e_8bf3_f6e1ad473f06, &v49);
          v3 = v16;
          if ( v16 < 0 )
          {
            v41 = 100LL;
          }
          else
          {
            v16 = (*(__int64 (__fastcall **)(PVOID, unsigned __int64))(*(_QWORD *)v49.Ptr + 88LL))(
                    v49.Ptr,
                    _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
            v3 = v16;
            if ( v16 >= 0 )
            {
              v51.Ptr = 0LL;
              v17 = v54;
              v18 = **(__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, RTL_SRWLOCK *))v54;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
              v19 = v18(v17, &GUID_30be580d_f4b6_4ab7_80dd_3738cbac9f2c, &v51);
              v3 = v19;
              if ( v19 < 0 )
              {
                v42 = 105LL;
              }
              else
              {
                v19 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v51.Ptr + 56LL))(v51.Ptr, 0LL);
                v3 = v19;
                if ( v19 >= 0 )
                {
                  v52.Ptr = 0LL;
                  v20 = v54;
                  v21 = **(__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, RTL_SRWLOCK *))v54;
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v52);
                  v22 = v21(v20, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, &v52);
                  v3 = v22;
                  if ( v22 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      110LL,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
                      (const char *)(unsigned int)v22);
LABEL_46:
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v52);
                    goto LABEL_47;
                  }
                  v53.Ptr = 0LL;
                  v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v56;
                  v24 = **v56;
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
                  v25 = v24(v23, &GUID_a1bea8ba_d726_4663_8129_6b5e7927ffa6, &v53);
                  v3 = v25;
                  if ( v25 < 0 )
                  {
                    v43 = 113LL;
                  }
                  else
                  {
                    v25 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)v53.Ptr + 56LL))(v53.Ptr, v52.Ptr);
                    v3 = v25;
                    if ( v25 >= 0 )
                    {
                      v50 = 0LL;
                      v26 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
                      Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(&v50);
                      v27 = CCompositor::CreateProxy<CRectangleGeometryProxy>(v26, &v50);
                      v3 = v27;
                      if ( v27 < 0 )
                      {
                        v44 = 118LL;
                      }
                      else
                      {
                        CWindowBorder::SetClipRectangle(this, v50, (const struct tagRECT *)this + 19);
                        v27 = CWindowBorder::CreateAndAttachBorderBrush(this, v54);
                        v3 = v27;
                        if ( v27 >= 0 )
                        {
                          v57[0] = (struct tagPOINT)&v50;
                          v57[1] = (struct tagPOINT)this;
                          v58 = *(_OWORD *)&v57[0].x;
                          v59 = 1;
                          v28 = *((_QWORD *)this + 32);
                          if ( v28 )
                          {
                            inserted = CVisualProxy::SetClip(*(CVisualProxy **)(v28 + 16), v50);
                            v3 = inserted;
                            if ( inserted < 0 )
                            {
                              v45 = 139LL;
                            }
                            else
                            {
                              inserted = CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 32), 1, v30);
                              v3 = inserted;
                              if ( inserted >= 0 )
                              {
                                goto LABEL_19;
                              }
                              v45 = 140LL;
                            }
LABEL_58:
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              v45,
                              (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
                              (const char *)(unsigned int)inserted);
                            wil::details::lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___::_lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___((__int64)&v58);
                            goto LABEL_53;
                          }
LABEL_19:
                          inserted = VisualCollection::InsertRelative(
                                       (CWindowBorder *)((char *)this + 32),
                                       (unsigned __int64)v55,
                                       0LL,
                                       1u,
                                       v48);
                          v3 = inserted;
                          if ( inserted >= 0 )
                          {
                            v31 = v55;
                            v55 = 0LL;
                            v57[0] = *(struct tagPOINT *)((char *)this + 248);
                            *((_QWORD *)this + 31) = v31;
                            Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)v57);
                            v32 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v56;
                            v56 = 0LL;
                            v57[0] = *(struct tagPOINT *)((char *)this + 272);
                            *((_QWORD *)this + 34) = v32;
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v57);
                            v33 = v54;
                            v54 = 0LL;
                            v57[0] = *(struct tagPOINT *)((char *)this + 280);
                            *((_QWORD *)this + 35) = v33;
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v57);
                            v34 = v50;
                            v50 = 0LL;
                            v57[0] = *(struct tagPOINT *)((char *)this + 264);
                            *((_QWORD *)this + 33) = v34;
                            Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)v57);
                            CWindowBorder::SetBorderModeForContentClip(this);
                            if ( v50 )
                            {
                              v46 = *((_QWORD *)this + 32);
                              if ( v46 )
                              {
                                CVisualProxy::SetClip(*(CVisualProxy **)(v46 + 16), 0LL);
                                CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 32), 0, v47);
                              }
                            }
                            Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(&v50);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v52);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v63);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v62);
                            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            {
                              CloseHandle(hObject);
                            }
                            v3 = 0;
                            goto LABEL_24;
                          }
                          v45 = 144LL;
                          goto LABEL_58;
                        }
                        v44 = 122LL;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        v44,
                        (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
                        (const char *)(unsigned int)v27);
LABEL_53:
                      Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(&v50);
                      goto LABEL_54;
                    }
                    v43 = 114LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v43,
                    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
                    (const char *)(unsigned int)v25);
LABEL_54:
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
                  goto LABEL_46;
                }
                v42 = 106LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v42,
                (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
                (const char *)(unsigned int)v19);
LABEL_47:
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
              goto LABEL_39;
            }
            v41 = 101LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v41,
            (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
            (const char *)(unsigned int)v16);
LABEL_39:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
          goto LABEL_40;
        }
        v40 = 96LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
        (const char *)(unsigned int)v11);
LABEL_40:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v63);
      goto LABEL_30;
    }
    v39 = 91LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v39,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v7);
LABEL_30:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v62);
  v37 = hObject;
  v38 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_31:
  if ( v38 )
  {
    CloseHandle(v37);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v54);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
  Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(&v55);
  return v3;
}

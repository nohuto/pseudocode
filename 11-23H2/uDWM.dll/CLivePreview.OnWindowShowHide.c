/*
 * XREFs of ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?_IsEligibleForLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_IsTrulyMaximized@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_UpdateResources@CLivePreview@@AEAAJXZ
 *     ?Attach@?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@QEAAXPEAVCTopLevelWindow@@@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?InsertAt@?$DynArray@ULivePreviewVisual@@$0A@@@QEAAJAEBULivePreviewVisual@@I@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveAt@?$DynArray@UCPenContact@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@ULivePreviewWindow@@$0A@@@QEAAJI@Z
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLivePreview::OnWindowShowHide(CLivePreview *this, struct CWindowData *a2, bool *a3, char a4)
{
  unsigned int v6; // ebx
  int v7; // r12d
  int v8; // eax
  char v10; // r14
  CLivePreview *v11; // rcx
  char IsTrulyMaximized; // r12
  int v13; // eax
  HMONITOR v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rbx
  struct CVisual *v20; // rdx
  int v21; // eax
  CBaseObject *v22; // rcx
  struct CVisual *v23; // rdx
  int v24; // eax
  CBaseObject *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  char *v28; // r12
  int updated; // eax
  char v30; // dl
  unsigned int v31; // eax
  CTopLevelWindow *v32; // r13
  CBaseObject *v33; // rcx
  int v34; // eax
  CBaseObject *v35; // rcx
  CBaseObject *v36; // rcx
  int inserted; // eax
  CBaseObject *v38; // rcx
  CBaseObject *v39; // rcx
  __int64 v40; // r12
  __int64 v41; // rcx
  bool v42; // sf
  __int64 v43; // rcx
  _QWORD *v44; // r12
  __int64 v45; // rdx
  __int64 v46; // r13
  CTopLevelWindow *v47; // rbx
  int v48; // eax
  CBaseObject *v49; // rcx
  struct CVisual *v50; // rdx
  int v51; // eax
  CBaseObject *v52; // rcx
  struct CVisual *v53; // rdx
  int v54; // eax
  CBaseObject *v55; // rcx
  CTopLevelWindow *v56; // rcx
  int v57; // r12d
  __int64 v58; // r13
  __int64 v59; // r8
  unsigned int v60; // ecx
  unsigned int i; // r9d
  int v62; // eax
  int v63; // [rsp+20h] [rbp-E0h]
  unsigned int v64; // [rsp+20h] [rbp-E0h]
  unsigned int v65; // [rsp+20h] [rbp-E0h]
  unsigned int v66; // [rsp+20h] [rbp-E0h]
  CBaseObject *v67; // [rsp+30h] [rbp-D0h] BYREF
  char v68; // [rsp+38h] [rbp-C8h]
  struct CVisual *v69; // [rsp+40h] [rbp-C0h]
  CBaseObject **v70; // [rsp+48h] [rbp-B8h]
  struct CTopLevelWindow *v71; // [rsp+50h] [rbp-B0h] BYREF
  char v72; // [rsp+58h] [rbp-A8h]
  bool *v73; // [rsp+60h] [rbp-A0h]
  struct CWindowData *v74; // [rsp+68h] [rbp-98h] BYREF
  __int128 v75; // [rsp+70h] [rbp-90h]
  char v76; // [rsp+80h] [rbp-80h]
  HMONITOR v77; // [rsp+88h] [rbp-78h]
  WCHAR ClassName[264]; // [rsp+90h] [rbp-70h] BYREF

  v73 = a3;
  v6 = 0;
  v7 = *((_DWORD *)this + 92);
  v8 = *((_DWORD *)this + 84);
  LODWORD(v67) = v8;
  if ( v7 <= 0 && v8 <= 0 )
  {
    return v6;
  }
  v10 = 0;
  v68 = 0;
  if ( !a4 && CLivePreview::_IsEligibleForLivePreview(this, (CTopLevelWindow **)a2) )
  {
    if ( !*((_BYTE *)this + 288)
      || CLivePreview::_IsInLivePreview(this, a2)
      || GetClassNameW(*((HWND *)a2 + 5), ClassName, 260)
      && !(unsigned int)_o__wcsicmp((__int64)ClassName, (__int64)aSysshadow_0) )
    {
      goto LABEL_116;
    }
    v69 = (struct CVisual *)*((_QWORD *)a2 + 55);
    IsTrulyMaximized = CLivePreview::_IsTrulyMaximized(v11, (HWND *)a2);
    v13 = CVisual::RenderRecursive(v69);
    v6 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x70Eu);
      return v6;
    }
    v10 = 1;
    v14 = MonitorFromWindow(*((HWND *)a2 + 5), 1u);
    if ( IsTrulyMaximized )
    {
      v15 = 0LL;
      if ( (int)v67 > 0 )
      {
        v16 = 0LL;
        v17 = *((_QWORD *)this + 39);
        v18 = (_QWORD *)(v17 + 32);
        while ( !*((_BYTE *)v18 - 8) || (HMONITOR)*v18 != v14 )
        {
          v15 = (unsigned int)(v15 + 1);
          ++v16;
          v18 += 5;
          if ( v16 >= (int)v67 )
          {
            goto LABEL_28;
          }
        }
        v19 = 5 * v15;
        v20 = *(struct CVisual **)(v17 + 40 * v15 + 8);
        if ( v20 )
        {
          v21 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)v20 + 3) + 32LL), v20);
          if ( v21 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x71Bu);
          }
          v22 = *(CBaseObject **)(*((_QWORD *)this + 39) + 8 * v19 + 8);
          if ( v22 )
          {
            CBaseObject::Release(v22);
            *(_QWORD *)(*((_QWORD *)this + 39) + 8 * v19 + 8) = 0LL;
          }
        }
        v23 = *(struct CVisual **)(*((_QWORD *)this + 39) + 8 * v19 + 16);
        if ( v23 )
        {
          v24 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)this + 61) + 32LL), v23);
          if ( v24 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0x721u);
          }
          v25 = *(CBaseObject **)(*((_QWORD *)this + 39) + 8 * v19 + 16);
          if ( v25 )
          {
            CBaseObject::Release(v25);
            *(_QWORD *)(*((_QWORD *)this + 39) + 8 * v19 + 16) = 0LL;
          }
        }
        v26 = *(_QWORD *)(*((_QWORD *)this + 39) + 8 * v19);
        *(_BYTE *)(v26 + 675) |= 1u;
        v27 = *(_QWORD *)(*((_QWORD *)this + 39) + 8 * v19);
        *(_BYTE *)(v27 + 674) |= 0x80u;
      }
    }
LABEL_28:
    v74 = a2;
    v75 = 0LL;
    v76 = IsTrulyMaximized;
    v77 = v14;
    v28 = (char *)this + 312;
    updated = DynArray<LivePreviewVisual,0>::InsertAt((__int64)this + 312, (unsigned __int64)&v74);
    v6 = updated;
    if ( updated < 0 )
    {
      v64 = 1838;
LABEL_86:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v64);
      return v6;
    }
    v30 = *((_BYTE *)a2 + 674);
    if ( *((_DWORD *)this + 136) >= 0x1Eu )
    {
      *((_BYTE *)a2 + 675) |= 1u;
      *((_BYTE *)a2 + 674) = v30 | 0x80;
      goto LABEL_116;
    }
    *((_BYTE *)a2 + 674) = v30 & 0x7F | (*((_QWORD *)a2 + 53) != 0LL ? 0x80 : 0);
    v31 = *((_DWORD *)this + 137);
    if ( v31 >= 0xA )
    {
      *((_BYTE *)a2 + 675) |= 1u;
    }
    else
    {
      *((_DWORD *)this + 137) = v31 + 1;
    }
    if ( *((char *)a2 + 674) >= 0 )
    {
      if ( (*((_BYTE *)a2 + 675) & 1) != 0 )
      {
        v32 = v69;
LABEL_54:
        if ( *((char *)a2 + 674) >= 0 )
        {
          v67 = 0LL;
          v70 = &v67;
          v71 = 0LL;
          v72 = 1;
          v6 = CTopLevelWindow::CloneVisualTreeForLivePreview(v32, 1u, &v71);
          if ( v72 )
          {
            Microsoft::WRL::ComPtr<CTopLevelWindow>::Attach(v70, v71);
          }
          if ( (v6 & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x74Fu);
LABEL_61:
            v33 = v67;
            if ( !v67 )
            {
              return v6;
            }
            v67 = 0LL;
            goto LABEL_48;
          }
          inserted = CVisual::RenderRecursive(v67);
          v6 = inserted;
          if ( inserted < 0 )
          {
            v66 = 1872;
LABEL_60:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, v66);
            goto LABEL_61;
          }
          inserted = VisualCollection::InsertRelative(
                       (VisualCollection *)(*((_QWORD *)this + 61) + 32LL),
                       (unsigned __int64)v67,
                       0LL,
                       0,
                       v63);
          v6 = inserted;
          if ( inserted < 0 )
          {
            v66 = 1873;
            goto LABEL_60;
          }
          v38 = v67;
          v67 = 0LL;
          *(_QWORD *)(*(_QWORD *)v28 + 16LL) = v38;
          v39 = v67;
          if ( v67 )
          {
            v67 = 0LL;
            CBaseObject::Release(v39);
          }
        }
        ++*((_DWORD *)this + 136);
        goto LABEL_115;
      }
LABEL_38:
      v67 = 0LL;
      v70 = &v67;
      v71 = 0LL;
      v72 = 1;
      v32 = v69;
      v6 = CTopLevelWindow::CloneVisualTreeForLivePreview(v69, 0, &v71);
      if ( v72 )
      {
        Microsoft::WRL::ComPtr<CTopLevelWindow>::Attach(v70, v71);
      }
      if ( (v6 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x744u);
LABEL_46:
        v33 = v67;
        if ( !v67 )
        {
          return v6;
        }
        v67 = 0LL;
LABEL_48:
        CBaseObject::Release(v33);
        return v6;
      }
      v34 = CVisual::RenderRecursive(v67);
      v6 = v34;
      if ( v34 < 0 )
      {
        v65 = 1861;
LABEL_45:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, v65);
        goto LABEL_46;
      }
      v34 = VisualCollection::InsertRelative(
              (VisualCollection *)(*((_QWORD *)this + 59) + 32LL),
              (unsigned __int64)v67,
              0LL,
              0,
              v63);
      v6 = v34;
      if ( v34 < 0 )
      {
        v65 = 1862;
        goto LABEL_45;
      }
      v35 = v67;
      v67 = 0LL;
      *(_QWORD *)(*(_QWORD *)v28 + 8LL) = v35;
      v36 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        CBaseObject::Release(v36);
      }
      goto LABEL_54;
    }
    if ( (*((_BYTE *)a2 + 675) & 1) == 0 )
    {
      goto LABEL_38;
    }
LABEL_115:
    updated = CLivePreview::_UpdateResources(this);
    v6 = updated;
    if ( updated < 0 )
    {
      v64 = 1894;
      goto LABEL_86;
    }
    goto LABEL_116;
  }
  v40 = (unsigned int)(v7 - 1);
  if ( (int)v40 >= 0 )
  {
    v41 = *((_QWORD *)this + 43);
    while ( *(struct CWindowData **)(v41 + 48 * v40 + 8) != a2 )
    {
      v40 = (unsigned int)(v40 - 1);
      if ( (int)v40 < 0 )
      {
        goto LABEL_74;
      }
    }
    v47 = *(CTopLevelWindow **)(v41 + 48 * v40);
    CTopLevelWindow::StopLivePreviewAnimation(v47);
    v48 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)v47 + 3) + 32LL), v47);
    if ( v48 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x6CFu);
    }
    v49 = *(CBaseObject **)(*((_QWORD *)this + 43) + 48 * v40 + 16);
    if ( v49 )
    {
      CBaseObject::Release(v49);
      *(_QWORD *)(*((_QWORD *)this + 43) + 48 * v40 + 16) = 0LL;
    }
    updated = DynArray<LivePreviewWindow,0>::RemoveAt((__int64 *)this + 43, v40);
    v6 = updated;
    if ( updated < 0 )
    {
      v64 = 1745;
      goto LABEL_86;
    }
  }
LABEL_74:
  v42 = (int)v67 - 1 < 0;
  v43 = (unsigned int)((_DWORD)v67 - 1);
  LODWORD(v67) = (_DWORD)v67 - 1;
  if ( !v42 )
  {
    v44 = (_QWORD *)((char *)this + 312);
    v45 = *((_QWORD *)this + 39);
    while ( 1 )
    {
      v46 = 5 * v43;
      if ( *(struct CWindowData **)(v45 + 40 * v43) == a2 )
      {
        break;
      }
      v43 = (unsigned int)(v43 - 1);
      LODWORD(v67) = v43;
      if ( (int)v43 < 0 )
      {
        goto LABEL_103;
      }
    }
    v50 = *(struct CVisual **)(v45 + 40 * v43 + 8);
    if ( v50 )
    {
      v51 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)v50 + 3) + 32LL), v50);
      if ( v51 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v51, 0x6DDu);
      }
      v52 = *(CBaseObject **)(*v44 + 8 * v46 + 8);
      if ( v52 )
      {
        CBaseObject::Release(v52);
        *(_QWORD *)(*v44 + 8 * v46 + 8) = 0LL;
      }
    }
    v53 = *(struct CVisual **)(*v44 + 8 * v46 + 16);
    if ( v53 )
    {
      v54 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)v53 + 3) + 32LL), v53);
      if ( v54 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v54, 0x6E3u);
      }
      v55 = *(CBaseObject **)(*v44 + 8 * v46 + 16);
      if ( v55 )
      {
        CBaseObject::Release(v55);
        *(_QWORD *)(*v44 + 8 * v46 + 16) = 0LL;
      }
    }
    v56 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    if ( v56 )
    {
      CTopLevelWindow::StopLivePreviewAnimation(v56);
    }
    updated = DynArray<CPenContact,0>::RemoveAt((__int64 *)this + 39, (unsigned int)v67);
    v6 = updated;
    if ( updated < 0 )
    {
      v64 = 1772;
      goto LABEL_86;
    }
    v68 = 1;
  }
LABEL_103:
  v57 = *((_DWORD *)this + 108) - 1;
  if ( v57 >= 0 )
  {
    v58 = 16LL * v57;
    do
    {
      v59 = *((_QWORD *)this + 51);
      v69 = *(struct CVisual **)(v59 + v58);
      if ( *((struct CWindowData **)v69 + 94) == a2 )
      {
        v60 = *((_DWORD *)this + 108);
        if ( v57 < v60 )
        {
          for ( i = v57; i < v60 - 1; v60 = *((_DWORD *)this + 108) )
          {
            *(_OWORD *)(v59 + 16LL * i) = *(_OWORD *)(v59 + 16LL * (i + 1));
            ++i;
          }
          *((_DWORD *)this + 108) = v60 - 1;
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x194u);
        }
        v62 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)this + 58) + 32LL), v69);
        v6 = v62;
        if ( v62 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v62, 0x6FAu);
        }
      }
      v58 -= 16LL;
      --v57;
    }
    while ( v57 >= 0 );
  }
  v10 = 0;
  if ( v68 )
  {
    goto LABEL_115;
  }
LABEL_116:
  if ( v73 )
  {
    *v73 = v10;
  }
  return v6;
}

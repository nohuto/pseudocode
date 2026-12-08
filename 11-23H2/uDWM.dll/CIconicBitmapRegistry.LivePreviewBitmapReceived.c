/*
 * XREFs of ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 * Callers:
 *     ?SetIconicLivePreviewBitmap@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_SETICONICLIVEPREVIEWBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callees:
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CIconicBitmapRegistry::LivePreviewBitmapReceived(
        unsigned __int64 this,
        struct CWindowData *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        const struct tagPOINT *a6,
        void *a7,
        unsigned __int64 a8,
        char a9)
{
  bool v10; // zf
  unsigned __int64 v13; // rsi
  CBaseObject *v14; // r14
  unsigned __int64 v15; // rax
  struct CWindowData *MDIOwner; // rbx
  int WindowRestoreRect; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  unsigned int v20; // r8d
  __int64 v21; // rdx
  unsigned int v22; // r9d
  _DWORD *v23; // rdx
  unsigned int v24; // ecx
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  const struct tagPOINT *v29; // rax
  char v30; // bl
  char v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  int *v35; // r9
  unsigned int v37; // [rsp+20h] [rbp-58h]
  CBaseObject *v38; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v39; // [rsp+38h] [rbp-40h] BYREF
  DWORD v40; // [rsp+88h] [rbp+10h] BYREF

  v10 = (*((_BYTE *)a2 + 674) & 2) == 0;
  v38 = 0LL;
  v13 = this;
  v14 = 0LL;
  if ( v10
    || (this = a5 * (unsigned __int64)a4, this > 0xFFFFFFFF)
    || (v15 = 4LL * (unsigned int)this, v15 > 0xFFFFFFFF)
    || a8 < (unsigned int)v15
    || !GetWindowThreadProcessId(*((HWND *)a2 + 5), &v40)
    || a3 != v40 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(this, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
    }
    v37 = 725;
    goto LABEL_47;
  }
  MDIOwner = CWindowData::GetMDIOwner((HWND *)a2);
  if ( !MDIOwner )
  {
    MDIOwner = a2;
  }
  WindowRestoreRect = CWindowData::GetWindowRestoreRect(MDIOwner, &v39, 0);
  v19 = WindowRestoreRect;
  if ( WindowRestoreRect < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129058, 1LL, WindowRestoreRect, 0x2E0u);
    return v19;
  }
  v20 = v39.right - v39.left;
  v21 = *((_QWORD *)MDIOwner + 60);
  if ( v39.right - v39.left < 0 )
  {
    v20 = 0;
  }
  v22 = v39.bottom - v39.top;
  if ( v39.bottom - v39.top < 0 )
  {
    v22 = 0;
  }
  if ( v21 )
  {
    v23 = *(_DWORD **)(v21 + 32);
    v24 = 0;
    if ( v23[14] - v23[12] >= 0 )
    {
      v24 = v23[14] - v23[12];
    }
    if ( v20 <= v24 )
    {
      v20 = v24;
    }
    v25 = v23[15] - v23[13];
    v18 = 0LL;
    if ( v25 >= 0 )
    {
      v18 = (unsigned int)v25;
    }
    if ( v22 <= (unsigned int)v18 )
    {
      v22 = v18;
    }
  }
  if ( a4 > v20 || a5 > v22 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v18, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
    }
    v37 = 747;
LABEL_47:
    v19 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129058, 1LL, -2147024809, v37);
    return v19;
  }
  v26 = *(_QWORD *)(v13 + 96);
  if ( v26 && *(struct CWindowData **)(v26 + 72) == a2 )
  {
    v27 = CBitmapSource::Create(a4, a5, a4, a5, a7, &v38);
    v19 = v27;
    if ( v27 >= 0 )
    {
      if ( *(_BYTE *)(v13 + 89) )
      {
        v28 = CIconicBitmapRegistry::RequestBitmap(
                (CIconicBitmapRegistry *)v13,
                (struct CWindowData *)0xFFFFFFFFFFFFFFFFLL,
                0);
        v19 = v28;
        if ( v28 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129058, 1LL, v28, 0x2FCu);
        }
      }
      v29 = a6;
      v30 = *(_BYTE *)(v13 + 88);
      v14 = v38;
      v31 = a9 & 1;
      *(_WORD *)(v13 + 89) = 0;
      *(_BYTE *)(v13 + 88) = 1;
      *(struct tagPOINT *)(v13 + 104) = *v29;
      CWindowIconic::SetBitmap(*(CWindowIconic **)(v13 + 96), v14, v31, 1);
      if ( !v30 )
      {
        CWindowIconic::OnRepresentationTypeUpdated(*(CWindowIconic **)(v13 + 96), v32, v34, v35);
      }
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0qp_EtwEventWriteTransfer(v33, &UdwmManageIconicThumbnail_Info, 0LL, *((_QWORD *)a2 + 5));
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129058, 1LL, v27, 0x2F7u);
      v14 = v38;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
    {
      return v19;
    }
    McTemplateU0qp_EtwEventWriteTransfer(v18, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
  }
  if ( v14 )
  {
    CBaseObject::Release(v14);
  }
  return v19;
}

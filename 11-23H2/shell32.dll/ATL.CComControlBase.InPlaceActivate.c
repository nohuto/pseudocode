/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  __int64 *v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  __int64 *v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // eax
  int v16; // edi
  HWND v17; // rcx
  HWND Focus; // rax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // [rsp+48h] [rbp-29h] BYREF
  __int128 v25; // [rsp+50h] [rbp-21h] BYREF
  HACCEL hAccel[2]; // [rsp+60h] [rbp-11h]
  __int64 v27; // [rsp+70h] [rbp-1h] BYREF
  __int64 v28; // [rsp+78h] [rbp+7h] BYREF
  int v29; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+88h] [rbp+17h] BYREF
  __int64 v31; // [rsp+90h] [rbp+1Fh] BYREF
  _BYTE v32[16]; // [rsp+98h] [rbp+27h] BYREF
  _BYTE v33[16]; // [rsp+A8h] [rbp+37h] BYREF

  if ( !*((_QWORD *)this + 4) )
  {
    return 0LL;
  }
  v31 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v31);
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    v6 = (__int64 *)((char *)this + 8);
    if ( (*((_BYTE *)this + 104) & 0x40) == 0 )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    }
    v7 = *v6;
    if ( *v6 )
    {
      *((_DWORD *)this + 26) |= 0x20u;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 144LL))(v7);
      v9 = *((_DWORD *)this + 26);
      if ( v8 )
      {
        v10 = v9 & 0xFFFFFFFD;
      }
      else
      {
        v10 = v9 | 0x102;
      }
      *((_DWORD *)this + 26) = v10;
    }
    else
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteEx,
        (char *)this + 8);
      if ( *v6 )
      {
        *((_DWORD *)this + 26) |= 0x20u;
      }
      else
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
          *((_QWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 8);
      }
    }
  }
  v11 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v11 )
  {
LABEL_23:
    v16 = -2147467259;
    goto LABEL_57;
  }
  v12 = *((_DWORD *)this + 26);
  *((_DWORD *)this + 26) = v12 | 1;
  if ( (v12 & 4) != 0 )
  {
    goto LABEL_25;
  }
  v29 = 0;
  v13 = *v11;
  if ( (v12 & 2) != 0 )
  {
    v14 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v13 + 120))(v11, &v29, v14);
    goto LABEL_25;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v14 = 0LL;
    goto LABEL_20;
  }
  v15 = (*(__int64 (**)(void))(v13 + 40))();
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( !v15 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
LABEL_25:
      *((_DWORD *)this + 26) |= 4u;
      v25 = 0LL;
      *(_OWORD *)hAccel = 0LL;
      v28 = 0LL;
      v27 = 0LL;
      LODWORD(v25) = 32;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              &v24) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, __int128 *))(**((_QWORD **)this + 1)
                                                                                           + 64LL))(
          *((_QWORD *)this + 1),
          &v28,
          &v27,
          v32,
          v33,
          &v25);
        if ( hAccel[0] )
        {
          DestroyAcceleratorTable(hAccel[0]);
        }
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v17 = (HWND)**((_QWORD **)this + 11);
          if ( v17 )
          {
            ShowWindow(v17, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
            {
              SetFocus(**((HWND **)this + 11));
            }
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, _BYTE *))this)(this, v24, v32);
          }
        }
        (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v31 + 56LL))(v31, v32, v33);
      }
      v30 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v30);
      v19 = 0;
      if ( a2 == -4 || !a2 )
      {
        v19 = 1;
      }
      if ( (a2 != -5 && a2 != -4 && a2 != -1 && a2 || *((_QWORD *)this + 6)) && !v19 )
      {
        goto LABEL_56;
      }
      v20 = *((_DWORD *)this + 26);
      if ( (v20 & 8) != 0 )
      {
        goto LABEL_56;
      }
      *((_DWORD *)this + 26) = v20 | 8;
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
      if ( v16 < 0 )
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v28);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this);
      v21 = v30;
      v22 = v28;
      if ( v30 )
      {
        if ( v28 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v28 + 64LL))(v28, v30, 0LL);
          v22 = v28;
          v21 = v30;
        }
        v23 = v27;
        if ( !v27 )
        {
          goto LABEL_52;
        }
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v27 + 64LL))(v27, v21, 0LL, v22);
        v22 = v28;
      }
      v23 = v27;
LABEL_52:
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, 0LL);
        v23 = v27;
      }
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(v23, 0LL);
      }
LABEL_56:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v28);
      v16 = 0;
      goto LABEL_57;
    }
    goto LABEL_23;
  }
LABEL_57:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
  return (unsigned int)v16;
}

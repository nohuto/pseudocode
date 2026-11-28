/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1805F05D8
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1805EE8B0 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1805EEA1C (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1805F26CC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1805F26CC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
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
  int v21; // edx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // [rsp+48h] [rbp-29h] BYREF
  __int128 v26; // [rsp+50h] [rbp-21h] BYREF
  HACCEL hAccel[2]; // [rsp+60h] [rbp-11h]
  __int64 v28; // [rsp+70h] [rbp-1h] BYREF
  __int64 v29; // [rsp+78h] [rbp+7h] BYREF
  int v30; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+88h] [rbp+17h] BYREF
  __int64 v32; // [rsp+90h] [rbp+1Fh] BYREF
  _BYTE v33[16]; // [rsp+98h] [rbp+27h] BYREF
  _BYTE v34[16]; // [rsp+A8h] [rbp+37h] BYREF

  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v32 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v32);
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    v6 = (__int64 *)((char *)this + 8);
    if ( (*((_BYTE *)this + 104) & 0x40) == 0 )
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    v7 = *v6;
    if ( *v6 )
    {
      *((_DWORD *)this + 26) |= 0x20u;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 144LL))(v7);
      v9 = *((_DWORD *)this + 26);
      if ( v8 )
        v10 = v9 & 0xFFFFFFFD;
      else
        v10 = v9 | 0x102;
      *((_DWORD *)this + 26) = v10;
    }
    else
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteEx,
        (char *)this + 8);
      if ( *v6 )
        *((_DWORD *)this + 26) |= 0x20u;
      else
        (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
          *((_QWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 8);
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
    goto LABEL_25;
  v30 = 0;
  v13 = *v11;
  if ( (v12 & 2) != 0 )
  {
    v14 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v13 + 120))(v11, &v30, v14);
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
      v26 = 0LL;
      *(_OWORD *)hAccel = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      LODWORD(v26) = 32;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              &v25) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, __int128 *))(**((_QWORD **)this + 1)
                                                                                           + 64LL))(
          *((_QWORD *)this + 1),
          &v29,
          &v28,
          v33,
          v34,
          &v26);
        if ( hAccel[0] )
          DestroyAcceleratorTable(hAccel[0]);
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v17 = (HWND)**((_QWORD **)this + 11);
          if ( v17 )
          {
            ShowWindow(v17, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
              SetFocus(**((HWND **)this + 11));
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, _BYTE *))this)(this, v25, v33);
          }
        }
        (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v32 + 56LL))(v32, v33, v34);
      }
      v31 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v31);
      v19 = 0;
      if ( a2 == -4 || !a2 )
        v19 = 1;
      if ( (a2 != -5 && a2 != -4 && a2 != -1 && a2 || *((_QWORD *)this + 6)) && !v19 )
        goto LABEL_56;
      v20 = *((_DWORD *)this + 26);
      if ( (v20 & 8) != 0 )
        goto LABEL_56;
      *((_DWORD *)this + 26) = v20 | 8;
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
      if ( v16 < 0 )
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v28);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this, v21);
      v22 = v31;
      v23 = v29;
      if ( v31 )
      {
        if ( v29 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 64LL))(v29, v31, 0LL);
          v23 = v29;
          v22 = v31;
        }
        v24 = v28;
        if ( !v28 )
          goto LABEL_52;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v28 + 64LL))(v28, v22, 0LL, v23);
        v23 = v29;
      }
      v24 = v28;
LABEL_52:
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(v23, 0LL);
        v24 = v28;
      }
      if ( v24 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 56LL))(v24, 0LL);
LABEL_56:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v28);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
      v16 = 0;
      goto LABEL_57;
    }
    goto LABEL_23;
  }
LABEL_57:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v32);
  return (unsigned int)v16;
}

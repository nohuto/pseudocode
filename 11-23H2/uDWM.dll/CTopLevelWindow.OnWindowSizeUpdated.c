/*
 * XREFs of ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 *     ?SetMouseCapture@CButton@@QEAAX_N@Z
 *     ?SetSize@CVisual@@UEAAJPEBUtagSIZE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::OnWindowSizeUpdated(CTopLevelWindow *this)
{
  _DWORD *v1; // rdx
  LONG v3; // eax
  LONG v4; // eax
  int v5; // eax
  int *v6; // r9
  unsigned int v7; // esi
  CWindowBorder *v8; // rbx
  struct tagRECT *BorderRect; // rax
  CButton *v10; // rcx
  CBaseObject *v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  CBaseObject *v15; // rcx
  __int64 v16; // rcx
  struct tagRECT v17; // [rsp+30h] [rbp-28h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 94);
  v3 = v1[14] - v1[12];
  if ( v3 < 0 )
  {
    v3 = 0;
  }
  v17.left = v3;
  v4 = v1[15] - v1[13];
  if ( v4 < 0 )
  {
    v4 = 0;
  }
  v17.top = v4;
  v5 = CVisual::SetSize(this, (const struct tagSIZE *)&v17);
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x5F0u);
  }
  else
  {
    v8 = (CWindowBorder *)*((_QWORD *)this + 34);
    BorderRect = CTopLevelWindow::GetBorderRect(this, &v17, 0LL, v6);
    CWindowBorder::SetBorderRect(v8, BorderRect);
    v10 = (CButton *)*((_QWORD *)this + 97);
    if ( v10 )
    {
      CButton::SetMouseCapture(v10, 0);
      v15 = (CBaseObject *)*((_QWORD *)this + 97);
      if ( v15 )
      {
        CBaseObject::Release(v15);
        *((_QWORD *)this + 97) = 0LL;
      }
    }
    v11 = (CBaseObject *)*((_QWORD *)this + 96);
    if ( v11 )
    {
      *((_QWORD *)this + 96) = 0LL;
      (*(void (__fastcall **)(CBaseObject *))(*(_QWORD *)v11 + 128LL))(v11);
      v16 = *((_QWORD *)this + 96);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 120LL))(v16);
      }
      CBaseObject::Release(v11);
    }
    v12 = *((_DWORD *)this + 22);
    if ( (v12 & 0x4000000) == 0 )
    {
      v13 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 22) = v12 | 0x4000000;
      while ( v13 && (*(_BYTE *)(v13 + 88) & 1) == 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
        v13 = *(_QWORD *)(v13 + 24);
      }
    }
  }
  return v7;
}

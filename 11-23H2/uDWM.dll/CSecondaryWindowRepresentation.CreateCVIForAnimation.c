/*
 * XREFs of ?CreateCVIForAnimation@CSecondaryWindowRepresentation@@QEAAPEAVCCachedVisualImageProxy@@_N@Z
 * Callers:
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCCachedVisualImageProxy@@@CCompositor@@IEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?Freeze@CCachedVisualImageProxy@@QEAAJXZ
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?GetTLWRootVisualType@CSecondaryWindowRepresentation@@AEAA?AW4TLWRootVisualType@@XZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct CCachedVisualImageProxy *__fastcall CSecondaryWindowRepresentation::CreateCVIForAnimation(
        CSecondaryWindowRepresentation *this,
        char a2)
{
  int v2; // eax
  int v5; // eax
  CCachedVisualImageProxy *v6; // rsi
  int v7; // r10d
  __int64 v8; // rax
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rcx
  __int64 RootVisualNoAddRef; // r14
  __int64 v13; // rdi
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  int TLWRootVisualType; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  CCachedVisualImageProxy *v22; // [rsp+58h] [rbp+7h] BYREF
  _DWORD v23[4]; // [rsp+60h] [rbp+Fh]
  __int128 v24; // [rsp+70h] [rbp+1Fh] BYREF
  _DWORD v25[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v2 = *((_DWORD *)this + 22);
  v22 = 0LL;
  v23[0] = v2;
  v23[1] = *((_DWORD *)this + 24);
  v23[2] = *((_DWORD *)this + 20) - *((_DWORD *)this + 23);
  v23[3] = *((_DWORD *)this + 21) - *((_DWORD *)this + 25);
  v5 = CCompositor::CreateProxy<CCachedVisualImageProxy>(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
         &v22);
  v6 = v22;
  v7 = v5;
  if ( v5 < 0 )
  {
    v21 = 835;
    goto LABEL_27;
  }
  v8 = 0LL;
  v24 = 0LL;
  do
  {
    *(float *)&v25[v8] = (float)(int)v23[v8];
    ++v8;
  }
  while ( v8 < 4 );
  CSecondaryWindowRepresentation::EnsureOwnedWindowVisual(this);
  v11 = 0LL;
  RootVisualNoAddRef = *((_QWORD *)this + 6);
  v13 = *((_QWORD *)this + 8);
  v14 = (unsigned int)(*((_DWORD *)this + 18) - 1);
  if ( *((_DWORD *)this + 18) != 1 )
  {
    v14 = (unsigned int)(*((_DWORD *)this + 18) - 2);
    if ( *((_DWORD *)this + 18) == 2 )
    {
      v20 = *(_QWORD *)(v13 + 480);
      if ( v20 )
      {
        v11 = *(_QWORD *)(v20 + 32);
        goto LABEL_6;
      }
    }
    else
    {
      if ( *((_DWORD *)this + 18) != 3 )
      {
        goto LABEL_6;
      }
      if ( !CWindowData::IsImmersiveWindow(*((CWindowData **)this + 8)) )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(v13 + 488) + 80LL);
        goto LABEL_6;
      }
    }
  }
  v11 = v13;
LABEL_6:
  v15 = *(_QWORD **)(v11 + 440);
  if ( v15 )
  {
    TLWRootVisualType = CSecondaryWindowRepresentation::GetTLWRootVisualType((__int64)this, v14, v9, v10);
    RootVisualNoAddRef = CTopLevelWindow::GetRootVisualNoAddRef(v15, TLWRootVisualType);
  }
  if ( RootVisualNoAddRef )
  {
    v17 = *(_QWORD *)(RootVisualNoAddRef + 16);
  }
  else
  {
    v17 = 0LL;
  }
  if ( v17 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 24LL);
  }
  else
  {
    v18 = 0;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int128 *, _DWORD, _DWORD, int, _DWORD, int))(**(_QWORD **)(*((_QWORD *)v6 + 2) + 16LL) + 744LL))(
         *(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL),
         *(unsigned int *)(*((_QWORD *)v6 + 2) + 24LL),
         v25,
         &v24,
         0,
         0,
         v18,
         0,
         1);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      CCachedVisualImageProxy::Freeze(v6);
      *((_BYTE *)this + 417) = 1;
    }
    else
    {
      *((_BYTE *)this + 417) = 0;
    }
    return v6;
  }
  v21 = 862;
LABEL_27:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v21);
  if ( v6 )
  {
    CBaseObject::Release(v6);
    return 0LL;
  }
  return v6;
}

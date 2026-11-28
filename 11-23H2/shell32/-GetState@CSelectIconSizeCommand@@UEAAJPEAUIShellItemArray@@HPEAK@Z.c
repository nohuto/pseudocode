/*
 * XREFs of ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18004EE30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ @ 0x1803C05AC (-FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ.c)
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1803C12C8 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectIconSizeCommand::GetState(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v6; // rax
  IUnknown *v7; // rcx
  enum FOLDERVIEWMODE v8; // ebx
  int v9; // r14d
  HRESULT ViewModeAndIconSizeFromSite; // edi
  __int32 v12; // ebx
  __int32 v13; // ebx
  __int32 v14; // ebx
  enum FOLDERVIEWMODE v15; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0;
  v6 = *((_QWORD *)this + 10);
  v7 = (IUnknown *)*((_QWORD *)this - 1);
  if ( v6 )
  {
    if ( *(_BYTE *)(v6 + 80) )
    {
      v8 = *(_DWORD *)(v6 + 84);
      v9 = *(_DWORD *)(v6 + 88);
      ViewModeAndIconSizeFromSite = 0;
    }
    else
    {
      v15 = FVM_AUTO;
      v16 = 0;
      ppvOut = 0LL;
      ViewModeAndIconSizeFromSite = IUnknown_QueryService(
                                      v7,
                                      &IID_IFolderView,
                                      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                                      &ppvOut);
      if ( ViewModeAndIconSizeFromSite >= 0 )
        ViewModeAndIconSizeFromSite = (*(__int64 (__fastcall **)(void *, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)ppvOut + 288LL))(
                                        ppvOut,
                                        &v15,
                                        &v16);
      v8 = v15;
      v9 = v16;
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    ViewModeAndIconSizeFromSite = _GetViewModeAndIconSizeFromSite(v7, &v15, &v16);
    v9 = v16;
    v8 = v15;
  }
  if ( ViewModeAndIconSizeFromSite < 0 )
    return (unsigned int)ViewModeAndIconSizeFromSite;
  if ( !CSelectIconSizeCommand::FolderSupportsViewMode((CSelectIconSizeCommand *)((char *)this - 16)) )
  {
    *a4 = 2;
    return 0LL;
  }
  if ( *((_DWORD *)this + 16) == 1
    || *((_DWORD *)this + 16) == 2
    || *((_DWORD *)this + 16) == 5
    || *((_DWORD *)this + 16) == 7 )
  {
    v12 = v8 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 3;
        if ( v14 )
        {
          if ( v14 != 2 )
            return (unsigned int)ViewModeAndIconSizeFromSite;
        }
      }
    }
    if ( v9 < *((_DWORD *)this + 17) || v9 > *((_DWORD *)this + 18) )
      return (unsigned int)ViewModeAndIconSizeFromSite;
    goto LABEL_25;
  }
  if ( v8 == *((_DWORD *)this + 16) )
LABEL_25:
    *a4 |= 8u;
  return (unsigned int)ViewModeAndIconSizeFromSite;
}

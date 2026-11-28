/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18000E230
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802BF408 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x18000BF80 (SHGetItemFromDataObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefFolderMenu::_InitDropTarget(CDefFolderMenu *this)
{
  char *v2; // rdi
  HRESULT v3; // eax
  int v4; // ebx
  int v5; // eax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  GUID *v10; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (char *)this + 112;
  if ( *((_QWORD *)this + 14) )
    return 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    v3 = SHGetItemFromDataObject(
           *((IDataObject **)this + 16),
           DOGIF_DEFAULT,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D4,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v3,
        (int)v10);
    }
    else if ( (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, v12) )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFUIObject,
             &GUID_00000122_0000_0000_c000_000000000046,
             v2);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
        return 0LL;
      }
      v4 = v5;
    }
    else
    {
      v4 = -2147020546;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    return (unsigned int)v4;
  }
  v7 = (__int64 *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    v8 = *v7;
    if ( *((_DWORD *)this + 60) )
    {
      v10 = &GUID_00000122_0000_0000_c000_000000000046;
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(v8 + 80))(
             v7,
             *((_QWORD *)this + 20),
             1LL,
             *((_QWORD *)this + 29));
      if ( v4 >= 0 )
        return 0LL;
      v9 = 1507LL;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, char *))(v8 + 64))(
             v7,
             *((_QWORD *)this + 20),
             &GUID_00000122_0000_0000_c000_000000000046,
             v2);
      if ( v4 >= 0 )
        return 0LL;
      v9 = 1511LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v4,
      (int)v10);
    return (unsigned int)v4;
  }
  return 2147500037LL;
}

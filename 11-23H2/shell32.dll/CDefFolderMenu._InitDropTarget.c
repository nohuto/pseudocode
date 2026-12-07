/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetItemFromDataObject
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
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (char *)this + 112;
  if ( *((_QWORD *)this + 14) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)this + 16) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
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
        1492LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v3);
    }
    else if ( (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, v11) )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFUIObject,
             &GUID_00000122_0000_0000_c000_000000000046,
             v2);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v4 = v5;
    }
    else
    {
      v4 = -2147020546;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)v4;
  }
  v7 = (__int64 *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    v8 = *v7;
    if ( *((_DWORD *)this + 60) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, GUID *, _QWORD, char *))(v8 + 80))(
             v7,
             *((_QWORD *)this + 20),
             1LL,
             *((_QWORD *)this + 29),
             &GUID_00000122_0000_0000_c000_000000000046,
             0LL,
             v2);
      if ( v4 >= 0 )
      {
        return 0LL;
      }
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
      {
        return 0LL;
      }
      v9 = 1511LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  return 2147500037LL;
}

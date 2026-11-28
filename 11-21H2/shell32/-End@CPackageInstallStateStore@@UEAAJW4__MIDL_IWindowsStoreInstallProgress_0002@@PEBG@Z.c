/*
 * XREFs of ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18003E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18003ED80 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18003F600 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18003F980 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     FindClose_0 @ 0x18010B3A9 (FindClose_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1801719CA (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180171CFC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPackageInstallStateStore::End(
        CPackageInstallStateStore *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // esi
  char v5; // al
  bool v6; // zf
  LONG v7; // eax
  __int64 v8; // rcx
  signed int v9; // r14d
  HRESULT v10; // eax
  _QWORD *v11; // r15
  LPVOID v12; // rcx
  void *v14; // rbx
  void *v15; // rdi
  void *v16; // rcx
  _QWORD v17[3]; // [rsp+48h] [rbp-C0h] BYREF
  void *v18[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  int v21; // [rsp+88h] [rbp-80h]
  void *v22; // [rsp+90h] [rbp-78h]
  _QWORD *v23; // [rsp+98h] [rbp-70h]
  ULONG (__fastcall *v24)(__int64, const WCHAR *, _QWORD *, _OWORD *); // [rsp+A0h] [rbp-68h]
  int (*v25)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+A8h] [rbp-60h]
  int (*v26)(void *, void *); // [rsp+B0h] [rbp-58h]
  LPVOID ppv; // [rsp+B8h] [rbp-50h] BYREF
  UINT32 packagePublisherIdLength; // [rsp+C0h] [rbp-48h] BYREF
  UINT32 packageNameLength; // [rsp+C4h] [rbp-44h] BYREF
  LPVOID pv[4]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR packagePublisherId[56]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR packageName[56]; // [rsp+158h] [rbp+50h] BYREF

  v4 = 0;
  if ( (_DWORD)a2 != 3 )
  {
    if ( (unsigned int)((_DWORD)a2 - 5) <= 1 || (v5 = 1, !(_DWORD)a2) )
      v5 = 0;
    if ( (_DWORD)a2 == 2 )
      v6 = CPackageInstallStateStore::_GetCurrentInstallationState(a1, a2, a3) == -1;
    else
      v6 = v5 == 0;
    if ( v6 )
    {
      packageNameLength = 51;
      packagePublisherIdLength = 51;
      v7 = PackageNameAndPublisherIdFromFamilyName(
             a3,
             &packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
      v9 = v7;
      if ( v7 > 0 )
        v9 = (unsigned __int16)v7 | 0x80070000;
      if ( v9 >= 0 )
        v9 = CPackageInstallStateStore::_WriteInstallationState(v8, 0LL, a3, 0LL, 0, 0, 0, 0);
      ppv = 0LL;
      v10 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &ppv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                a3,
                1LL);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
      }
      if ( v9 >= 0 )
        v9 = v10;
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      if ( (int)GetTemporaryFolderForPackage(a3, (unsigned __int16 **)pv) >= 0 )
      {
        v17[0] = DeleteFileW_0;
        v17[1] = 0LL;
        v17[2] = 0LL;
        *(_OWORD *)v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0;
        v22 = &anonymous_namespace_::Remover::VisitorCallback;
        v23 = v17;
        v24 = anonymous_namespace_::Remover::FindFirstFileW;
        v25 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
        v26 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
        Common::DirectoryTreeWalker::Walk((Common::DirectoryTreeWalker *)v18, (const unsigned __int16 *)pv[0], 0x40u);
        CZeroInitNew::operator delete(v18[1]);
        v11 = v18[0];
        while ( v11 )
        {
          v14 = (void *)v11[1];
          v15 = (void *)v11[2];
          v16 = v11;
          v11 = (_QWORD *)*v11;
          CZeroInitNew::operator delete(v16);
          FindClose_0(v14);
          CZeroInitNew::operator delete(v15);
        }
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v12 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return (unsigned int)v9;
    }
    else
    {
      return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0LL, 0LL, 0, 0, 0);
    }
  }
  return v4;
}

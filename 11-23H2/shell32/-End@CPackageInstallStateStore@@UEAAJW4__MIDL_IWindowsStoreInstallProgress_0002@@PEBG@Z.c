/*
 * XREFs of ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18008DB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18008EA60 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18008F330 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18008F4E0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     FindClose_0 @ 0x1800F0F31 (FindClose_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1801CB88A (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1801CBBBC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPackageInstallStateStore::End(
        CPackageInstallStateStore *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  bool v4; // al
  LONG v5; // eax
  __int64 v6; // rcx
  signed int v7; // ebx
  HRESULT v8; // eax
  int TemporaryFolderForPackage; // eax
  void *v10; // r14
  _QWORD *v11; // r15
  LPVOID v12; // rcx
  void *v14; // rdi
  void *v15; // rsi
  void *v16; // rcx
  _QWORD v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+80h] [rbp-80h]
  void *v22; // [rsp+88h] [rbp-78h]
  _QWORD *v23; // [rsp+90h] [rbp-70h]
  void *v24; // [rsp+98h] [rbp-68h]
  int (*v25)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+A0h] [rbp-60h]
  int (*v26)(void *, void *); // [rsp+A8h] [rbp-58h]
  LPVOID ppv; // [rsp+B0h] [rbp-50h] BYREF
  UINT32 packagePublisherIdLength; // [rsp+B8h] [rbp-48h] BYREF
  UINT32 packageNameLength; // [rsp+BCh] [rbp-44h] BYREF
  LPVOID pv[4]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR packagePublisherId[56]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR packageName[56]; // [rsp+150h] [rbp+50h] BYREF

  if ( (_DWORD)a2 == 3 )
    return 0LL;
  v4 = (unsigned int)((_DWORD)a2 - 5) > 1 && (_DWORD)a2;
  if ( (_DWORD)a2 == 2 )
  {
    if ( CPackageInstallStateStore::_GetCurrentInstallationState(a1, a2, a3) == -1 )
      goto LABEL_6;
    return CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0LL, 0LL, 0, 0, 0);
  }
  if ( v4 )
    return CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0LL, 0LL, 0, 0, 0);
LABEL_6:
  packageNameLength = 51;
  packagePublisherIdLength = 51;
  v5 = PackageNameAndPublisherIdFromFamilyName(
         a3,
         &packageNameLength,
         packageName,
         &packagePublisherIdLength,
         packagePublisherId);
  v7 = v5;
  if ( v5 > 0 )
    v7 = (unsigned __int16)v5 | 0x80070000;
  if ( v7 >= 0 )
    v7 = CPackageInstallStateStore::_WriteInstallationState(v6, 0LL, a3, 0LL, 0, 0, 0, 0);
  ppv = 0LL;
  v8 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a3, 1LL);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
  }
  if ( v7 >= 0 )
    v7 = v8;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, (unsigned __int16 **)pv);
  v10 = pv[0];
  if ( TemporaryFolderForPackage >= 0 )
  {
    v17[0] = DeleteFileW_0;
    v17[1] = 0LL;
    v17[2] = 0LL;
    *(_OWORD *)lpMem = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    v22 = &anonymous_namespace_::Remover::VisitorCallback;
    v23 = v17;
    v24 = &anonymous_namespace_::Remover::FindFirstFileW;
    v25 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
    v26 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
    Common::DirectoryTreeWalker::Walk((Common::DirectoryTreeWalker *)lpMem, (const unsigned __int16 *)pv[0], 0x40u);
    CZeroInitNew::operator delete(lpMem[1]);
    v11 = lpMem[0];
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
  if ( v10 )
    CoTaskMemFree(v10);
  v12 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}

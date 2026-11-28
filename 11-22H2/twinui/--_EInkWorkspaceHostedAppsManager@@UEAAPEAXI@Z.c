/*
 * XREFs of ??_EInkWorkspaceHostedAppsManager@@UEAAPEAXI@Z @ 0x18008AD88
 * Callers:
 *     ??_EInkWorkspaceHostedAppsManager@@WCI@EAAPEAXI@Z @ 0x1800EC540 (--_EInkWorkspaceHostedAppsManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364BC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18003AD44 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180229C40 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

InkWorkspaceHostedAppsManager *__fastcall InkWorkspaceHostedAppsManager::`vector deleting destructor'(
        InkWorkspaceHostedAppsManager *this,
        char a2)
{
  void *v3; // rcx
  _QWORD **v5; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rcx
  _QWORD *v9; // rdi
  __int64 v10; // rdx

  v3 = (void *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
  }
  v5 = (_QWORD **)*((_QWORD *)this + 19);
  v6 = *v5;
  *v5 = v5;
  *(_QWORD *)(*((_QWORD *)this + 19) + 8LL) = *((_QWORD *)this + 19);
  v7 = (_QWORD *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  if ( v6 != v7 )
  {
    do
    {
      v9 = (_QWORD *)*v6;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v6 + 6);
      LOBYTE(v10) = 1;
      std::wstring::_Tidy(v6 + 2, v10, 0LL);
      operator delete(v6);
      v7 = (_QWORD *)*((_QWORD *)this + 19);
      v6 = v9;
    }
    while ( v9 != v7 );
  }
  operator delete(v7);
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 17);
  CImmersiveShellComponent::~CImmersiveShellComponent((InkWorkspaceHostedAppsManager *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

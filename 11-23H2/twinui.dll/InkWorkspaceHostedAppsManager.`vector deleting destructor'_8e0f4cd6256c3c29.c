/*
 * XREFs of ??_EInkWorkspaceHostedAppsManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EInkWorkspaceHostedAppsManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

InkWorkspaceHostedAppsManager *__fastcall InkWorkspaceHostedAppsManager::`vector deleting destructor'(
        InkWorkspaceHostedAppsManager *this,
        char a2)
{
  __int64 v3; // rcx
  __int64 *v5; // rax
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v9; // rdi

  v3 = *((_QWORD *)this + 21);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
  }
  v5 = (__int64 *)*((_QWORD *)this + 19);
  v6 = *v5;
  *v5 = (__int64)v5;
  *(_QWORD *)(*((_QWORD *)this + 19) + 8LL) = *((_QWORD *)this + 19);
  v7 = *((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  if ( v6 != v7 )
  {
    do
    {
      v9 = *(_QWORD *)v6;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v6 + 48));
      std::wstring::_Tidy((const void **)(v6 + 16), 1, 0LL);
      operator delete(v6);
      v7 = *((_QWORD *)this + 19);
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
  {
    operator delete((__int64)this);
  }
  return this;
}

/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801A89D4
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18019CEF0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1b34dd164eb668ba11ea321e306d9388___ @ 0x1801A7728 (Windows--Internal--ComTaskPool--QueueTask__lambda_1b34dd164eb668ba11ea321e306d9388___.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  CAuthenticationManager *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  CAuthenticationManager *v5; // [rsp+30h] [rbp+8h] BYREF
  CAuthenticationManager *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = this;
  *((_DWORD *)this + 15) = 1;
  v6 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
  v5 = v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v5);
  LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_1b34dd164eb668ba11ea321e306d9388___(
                  v3,
                  v2,
                  *((_DWORD *)v1 + 14),
                  &v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v1;
}

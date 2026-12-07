/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(HWND a1, int a2, __int64 a3, __int64 a4)
{
  void *v4; // rbx
  unsigned int v6; // edi
  void **v7; // r8
  int PackageSidFromProcess; // eax
  int v9; // eax
  _QWORD *v10; // rax
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-21h]
  _QWORD v14[4]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v15[4]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp+27h] BYREF
  DWORD dwProcessId; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v18; // [rsp+C0h] [rbp+77h] BYREF

  v16[0] = 1LL;
  v16[1] = 7LL;
  v4 = 0LL;
  v18 = 0LL;
  v16[3] = 0LL;
  v6 = 0;
  v16[2] = a3;
  v15[0] = 2LL;
  v15[1] = 7LL;
  v15[3] = 0LL;
  v15[2] = a4;
  if ( a2 == 3 )
  {
    GetWindowThreadProcessId(a1, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &v18, v7);
    v4 = v18;
    v6 = PackageSidFromProcess;
    if ( PackageSidFromProcess < 0 )
    {
      goto LABEL_15;
    }
    v14[0] = 5LL;
    v14[1] = 12LL;
    v14[3] = 0LL;
    v14[2] = v18;
  }
  v18 = 0LL;
  v9 = VaultOpenVault((__int64)&Vault_DefaultVault_ID, 0LL, (__int64)&v18);
  if ( v9 )
  {
    if ( v9 > 0 )
    {
      v6 = (unsigned __int16)v9 | 0x80070000;
    }
    else
    {
      v6 = v9;
    }
  }
  else
  {
    v10 = v14;
    LODWORD(v13) = 0;
    if ( a2 != 3 )
    {
      v10 = 0LL;
    }
    v11 = VaultRemoveItem(
            (__int64)v18,
            (__int64)&Vault_Schema_WebPassword,
            (__int64)v16,
            (__int64)v15,
            (__int64)v10,
            v13);
    if ( v11 )
    {
      if ( v11 > 0 )
      {
        v6 = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        v6 = v11;
      }
    }
    VaultCloseVault((__int64)&v18);
  }
LABEL_15:
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  return v6;
}

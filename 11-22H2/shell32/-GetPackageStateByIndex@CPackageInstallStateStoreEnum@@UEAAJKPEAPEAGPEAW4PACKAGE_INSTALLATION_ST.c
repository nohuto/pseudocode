/*
 * XREFs of ?GetPackageStateByIndex@CPackageInstallStateStoreEnum@@UEAAJKPEAPEAGPEAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x1804FF910
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetPackageStateByIndex(
        CPackageInstallStateStoreEnum *this,
        __int64 a2,
        char **a3,
        enum PACKAGE_INSTALLATION_STATE *a4)
{
  __int64 result; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // r9
  const WCHAR *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  if ( (unsigned int)a2 >= *((_DWORD *)this + 6) )
    return 2147942487LL;
  v7 = 2LL * (unsigned int)a2;
  v8 = -1LL;
  v9 = *(const WCHAR **)(*((_QWORD *)this + 2) + 16LL * (unsigned int)a2);
  do
    ++v8;
  while ( v9[v8] );
  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)v9, a2, v9, v8, v10, a3);
  if ( (int)result >= 0 )
    *(_DWORD *)a4 = *(_DWORD *)(*((_QWORD *)this + 2) + 8 * v7 + 8);
  return result;
}

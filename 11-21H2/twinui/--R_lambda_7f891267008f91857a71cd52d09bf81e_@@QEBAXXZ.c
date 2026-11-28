/*
 * XREFs of ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x1801367C4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013E240 (-Run@-$CTaskWrapper@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x18013E69C (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F4A7C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F4B2C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F4BF8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

int __fastcall _lambda_7f891267008f91857a71cd52d09bf81e_::operator()(__int64 *a1, __int64 a2, struct IUnknown *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  ULONG v6; // edx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rdi
  IShellItem *psi[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v3 = *a1;
  if ( *(_DWORD *)(*a1 + 96) == 4 )
    return ShowVAN(0, 0, 0LL);
  v5 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(v3 + 36);
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(v3 + 36) )
    v5 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v3 + 44);
  if ( v5 )
  {
    psi[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
    if ( SHCreateItemInKnownFolder(
           (const KNOWNFOLDERID *const)(v3 + 36),
           0,
           *(PCWSTR *)(v3 + 56),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)psi) >= 0 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)&pExecInfo, psi[0]);
      v6 = pExecInfo.fMask & 0xFBFFFEFF;
      pExecInfo.fMask = pExecInfo.fMask & 0xFBFFFEFF | 0x4000100;
      v7 = *(const WCHAR **)(v3 + 64);
      if ( v7 )
      {
        pExecInfo.fMask = v6 | 0x4004100;
        SHStrDupW(v7, &ppwsz);
        pExecInfo.lpClass = ppwsz;
      }
      CExecuteItem::Execute((CExecuteItem *)&pExecInfo);
      CExecuteItem::~CExecuteItem((CExecuteItem *)&pExecInfo);
    }
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
  }
  else
  {
    v8 = *(const WCHAR **)(v3 + 56);
    if ( v8 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109632;
      pExecInfo.lpFile = v8;
      pExecInfo.lpParameters = *(LPCWSTR *)(v3 + 64);
      pExecInfo.nShow = 1;
      return ShellExecuteExW(&pExecInfo);
    }
    else
    {
      return SHOpenControlPanel(*(const unsigned __int16 **)(v3 + 72), *(const unsigned __int16 **)(v3 + 80), a3);
    }
  }
}

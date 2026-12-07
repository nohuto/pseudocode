/*
 * XREFs of ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_7f891267008f91857a71cd52d09bf81e_::operator()(__int64 *a1, __int64 a2, struct IUnknown *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  ULONG v5; // edx
  const WCHAR *v6; // rcx
  IShellItem *v7; // rcx
  const WCHAR *v8; // rdi
  IShellItem *psi; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v3 = *a1;
  if ( *(_DWORD *)(*a1 + 96) == 4 )
  {
    ShowVAN(0LL, 0LL, 0LL);
  }
  else
  {
    v4 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(v3 + 36);
    if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(v3 + 36) )
    {
      v4 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v3 + 44);
    }
    if ( v4 )
    {
      psi = 0LL;
      if ( SHCreateItemInKnownFolder(
             (const KNOWNFOLDERID *const)(v3 + 36),
             0,
             *(PCWSTR *)(v3 + 56),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&psi) >= 0 )
      {
        CExecuteItem::CExecuteItem((CExecuteItem *)&pExecInfo, psi);
        v5 = pExecInfo.fMask & 0xFBFFFEFF;
        pExecInfo.fMask = pExecInfo.fMask & 0xFBFFFEFF | 0x4000100;
        v6 = *(const WCHAR **)(v3 + 64);
        if ( v6 )
        {
          pExecInfo.fMask = v5 | 0x4004100;
          SHStrDupW(v6, &ppwsz);
          pExecInfo.lpClass = ppwsz;
        }
        CExecuteItem::Execute((CExecuteItem *)&pExecInfo);
        CExecuteItem::~CExecuteItem((CExecuteItem *)&pExecInfo);
      }
      v7 = psi;
      if ( psi )
      {
        psi = 0LL;
        ((void (__fastcall *)(IShellItem *))v7->lpVtbl->Release)(v7);
      }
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
        ShellExecuteExW(&pExecInfo);
      }
      else
      {
        SHOpenControlPanel(*(const unsigned __int16 **)(v3 + 72), *(const unsigned __int16 **)(v3 + 80), a3);
      }
    }
  }
}

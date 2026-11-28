/*
 * XREFs of ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBA@XZ @ 0x180165E9C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18016F7F0 (-Run@-$CTaskWrapper@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x18016FC7C (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F754C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F75FC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F76C8 (-Execute@CExecuteItem@@QEAAJXZ.c)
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
    ShowVAN(0, 0, 0LL);
  }
  else
  {
    v4 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(v3 + 36);
    if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(v3 + 36) )
      v4 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v3 + 44);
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

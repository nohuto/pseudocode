/*
 * XREFs of SHSetDefaultProperties @ 0x180335D50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDefaultPropertiesOp @ 0x180335C00 (SHCreateDefaultPropertiesOp.c)
 */

HRESULT __stdcall SHSetDefaultProperties(
        HWND hwnd,
        IShellItem *psi,
        DWORD dwFileOpFlags,
        IFileOperationProgressSink *pfops)
{
  int v7; // ebx
  int v8; // edi
  IFileOperation *ppFileOp; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-40h] BYREF

  ppFileOp = 0LL;
  v7 = SHCreateDefaultPropertiesOp(psi, &ppFileOp);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(IFileOperation *, _QWORD))ppFileOp->lpVtbl->SetOperationFlags)(
           ppFileOp,
           dwFileOpFlags);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IFileOperation *, HWND))ppFileOp->lpVtbl->SetOwnerWindow)(ppFileOp, hwnd);
      if ( v7 >= 0 )
      {
        v11 = 0;
        v8 = -2147467259;
        if ( pfops )
          v8 = ((__int64 (__fastcall *)(IFileOperation *, IFileOperationProgressSink *, unsigned int *))ppFileOp->lpVtbl->Advise)(
                 ppFileOp,
                 pfops,
                 &v11);
        v7 = ((__int64 (__fastcall *)(IFileOperation *))ppFileOp->lpVtbl->PerformOperations)(ppFileOp);
        if ( v8 >= 0 )
          ((void (__fastcall *)(IFileOperation *, _QWORD))ppFileOp->lpVtbl->Unadvise)(ppFileOp, v11);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppFileOp);
  return v7;
}

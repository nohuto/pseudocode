/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18051BA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180010248 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x180418E78 (BindCtx_CreateWithObjectParam_8.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18051CB70 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CRecycleBinBase::RestoreItem(
        CRecycleBinBase *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  CRecycleBinBase *v5; // rcx
  int RecycleData; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  HRESULT (__stdcall *MoveItem)(IFileOperation *, IShellItem *, IShellItem *, LPCWSTR, IFileOperationProgressSink *); // rdi
  LPWSTR FileNameW; // rax
  WCHAR *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-60h]
  IBindCtx *pbc; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  PWSTR pszPath; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v21[24]; // [rsp+50h] [rbp-30h] BYREF
  size_t cchPath; // [rsp+68h] [rbp-18h]
  LPCWSTR v23; // [rsp+70h] [rbp-10h]

  RecycleData = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
                  a2,
                  2147647488LL,
                  &pv);
  if ( RecycleData >= 0 )
  {
    LODWORD(cchPath) = 0;
    v23 = 0LL;
    RecycleData = CRecycleBinBase::_ReadRecycleData(v5, (const unsigned __int16 *)pv, (struct RecycleDataV2 *)v21);
    if ( RecycleData >= 0 )
    {
      pszPath = 0LL;
      v9 = -1LL;
      do
        ++v9;
      while ( v23[v9] );
      RecycleData = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v23, v9, v16, (char **)&pszPath);
      if ( RecycleData >= 0 )
      {
        RecycleData = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( RecycleData >= 0 )
        {
          if ( PathRemoveFileSpecW(pszPath) )
          {
            RecycleData = PathCchAddBackslash(pszPath, (unsigned int)cchPath);
            if ( RecycleData >= 0 )
            {
              pbc = 0LL;
              RecycleData = BindCtx_CreateWithObjectParam_8(v11, v10, &pbc);
              if ( RecycleData >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
                  || (RecycleData = SHSimpleItemFromAttributes(
                                      pszPath,
                                      0x10u,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &ppv),
                      RecycleData >= 0) )
                {
                  MoveItem = a3->lpVtbl->MoveItem;
                  FileNameW = PathFindFileNameW(v23);
                  RecycleData = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _QWORD))MoveItem)(
                                  a3,
                                  a2,
                                  ppv,
                                  FileNameW,
                                  0LL);
                }
                ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pbc);
            }
          }
          else
          {
            RecycleData = -2147467259;
          }
        }
      }
      CoTaskMemFree(pszPath);
    }
    CoTaskMemFree(pv);
    v14 = (WCHAR *)v23;
    v23 = 0LL;
    CoTaskMemFree(v14);
  }
  return (unsigned int)RecycleData;
}

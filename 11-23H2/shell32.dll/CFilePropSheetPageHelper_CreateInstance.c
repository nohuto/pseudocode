/*
 * XREFs of CFilePropSheetPageHelper_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFilePropSheetPageHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CFilePropSheetPageHelper *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CFilePropSheetPageHelper *v12; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (CFilePropSheetPageHelper *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CFilePropSheetPageHelper::`vftable';
    v12 = v5;
    v6 = QISearch(v5, &`CFilePropSheetPageHelper::QueryInterface'::`2'::qit, a2, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      CFilePropSheetPageHelper::Release(v5);
      return 0LL;
    }
    v8 = (unsigned int)v6;
    v9 = 3835LL;
  }
  else
  {
    v12 = 0LL;
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 3834LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, (__int64)"shell\\shell32\\mulprsht.cpp", (const char *)v8);
  Microsoft::WRL::ComPtr<CFilePropSheetPageHelper>::~ComPtr<CFilePropSheetPageHelper>(&v12);
  return v7;
}

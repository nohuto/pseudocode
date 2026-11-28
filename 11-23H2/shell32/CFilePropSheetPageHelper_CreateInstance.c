/*
 * XREFs of CFilePropSheetPageHelper_CreateInstance @ 0x18047AF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x180459210 (--1-$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x180468090 (-Release@CFilePropSheetPageHelper@@UEAAKXZ.c)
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\mulprsht.cpp", (const char *)v8);
  Microsoft::WRL::ComPtr<CFilePropSheetPageHelper>::~ComPtr<CFilePropSheetPageHelper>(&v12);
  return v7;
}

/*
 * XREFs of SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x18016F060
 * Callers:
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18016CF90 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HRESULT __fastcall SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(PCWSTR pszUrl, WCHAR **a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  HANDLE ProcessHeap; // rax
  WCHAR *v7; // rax
  HRESULT result; // eax
  WCHAR *v9; // rbx
  HANDLE v10; // rax
  SIZE_T v11; // rbx
  HANDLE v12; // rax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  HRESULT v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pcchEscaped; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( pszUrl[v2] );
  v5 = v2 + 1;
  pcchEscaped = v2 + 1;
  ProcessHeap = GetProcessHeap();
  v7 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 2LL * v5);
  *a2 = v7;
  result = UrlEscapeW(pszUrl, v7, &pcchEscaped, 0);
  if ( result == -2147467261 )
  {
    v9 = *a2;
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v9);
    v11 = 2LL * pcchEscaped;
    v12 = GetProcessHeap();
    v13 = (WCHAR *)HeapAlloc(v12, 8u, v11);
    *a2 = v13;
    v14 = UrlEscapeW(pszUrl, v13, &pcchEscaped, 0);
    v15 = v14;
    if ( v14 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  return result;
}

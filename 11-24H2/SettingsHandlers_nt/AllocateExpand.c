/*
 * XREFs of AllocateExpand @ 0x1802AC668
 * Callers:
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z @ 0x180290660 (-GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall AllocateExpand(LPCWSTR lpSrc)
{
  WCHAR *v1; // rbx
  DWORD v3; // edi
  HANDLE ProcessHeap; // rax
  WCHAR *v5; // rax
  HANDLE v6; // rax

  v1 = 0LL;
  v3 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    v5 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 2LL * v3);
    v1 = v5;
    if ( v5 )
    {
      if ( !ExpandEnvironmentStringsW(lpSrc, v5, v3) || !*v1 )
      {
        v6 = GetProcessHeap();
        if ( HeapFree(v6, 0, v1) )
          return 0LL;
      }
    }
  }
  return v1;
}

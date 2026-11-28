/*
 * XREFs of sub_180057D50 @ 0x180057D50
 * Callers:
 *     sub_180057AF4 @ 0x180057AF4 (sub_180057AF4.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_180057DFC @ 0x180057DFC (sub_180057DFC.c)
 *     ExpandEnvironmentStringsW @ 0x180057E90 (ExpandEnvironmentStringsW.c)
 *     ExpandEnvironmentStringsA @ 0x180063BC0 (ExpandEnvironmentStringsA.c)
 */

__int64 __fastcall sub_180057D50(LPSTR lpDst, DWORD nSize, DWORD *a3, char a4)
{
  DWORD LastError; // ebx
  const CHAR *v9; // rax
  CHAR *v10; // rdi
  DWORD v11; // eax

  LastError = 14;
  v9 = (const CHAR *)sub_180057DFC(lpDst);
  v10 = (CHAR *)v9;
  if ( v9 )
  {
    if ( a4 )
      v11 = ExpandEnvironmentStringsA(v9, lpDst, nSize);
    else
      v11 = ExpandEnvironmentStringsW((LPCWSTR)v9, (LPWSTR)lpDst, nSize);
    *a3 = v11;
    if ( v11 )
      LastError = nSize < v11 ? 0xEA : 0;
    else
      LastError = GetLastError();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  return LastError;
}

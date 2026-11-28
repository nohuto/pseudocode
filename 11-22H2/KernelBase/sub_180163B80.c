/*
 * XREFs of sub_180163B80 @ 0x180163B80
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x18003DE40 (FindFirstFileExW.c)
 */

DWORD __fastcall sub_180163B80(__int64 a1, const WCHAR *a2, _QWORD *a3, void *a4)
{
  HANDLE FirstFile; // rax

  FirstFile = FindFirstFileExW(a2, FindExInfoStandard, a4, FindExSearchNameMatch, 0LL, 0);
  if ( FirstFile == (HANDLE)-1LL )
    return GetLastError();
  *a3 = FirstFile;
  return 0;
}

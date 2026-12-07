/*
 * XREFs of ?IsWUDFHostProcess@@YA_NXZ
 * Callers:
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z
 * Callees:
 *     __security_check_cookie
 */

bool IsWUDFHostProcess(void)
{
  int v0; // ebx
  const WCHAR *FileNameW; // rax
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = g_tbIsWUDFHostProcess;
  if ( !g_tbIsWUDFHostProcess )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"WUDFHost.exe", -1, 1) == 2 )
      {
        v0 = 1;
      }
    }
    g_tbIsWUDFHostProcess = v0;
  }
  return v0 == 1;
}

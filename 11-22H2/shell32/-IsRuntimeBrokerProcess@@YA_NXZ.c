/*
 * XREFs of ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x1800344DC
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180033E3C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

bool IsRuntimeBrokerProcess(void)
{
  int v0; // ebx
  const WCHAR *FileNameW; // rax
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = g_tbIsBrokerProcess;
  if ( !g_tbIsBrokerProcess )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"RuntimeBroker.exe", -1, 1) == 2 )
        v0 = 1;
    }
    g_tbIsBrokerProcess = v0;
  }
  return v0 == 1;
}

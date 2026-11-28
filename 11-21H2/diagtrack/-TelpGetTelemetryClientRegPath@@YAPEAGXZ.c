/*
 * XREFs of ?TelpGetTelemetryClientRegPath@@YAPEAGXZ @ 0x180286F90
 * Callers:
 *     TelIsOsInProcessorMode @ 0x1802874CC (TelIsOsInProcessorMode.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18012E864 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     TelpReadRegistryString @ 0x1802871D4 (TelpReadRegistryString.c)
 */

unsigned __int16 *__fastcall TelpGetTelemetryClientRegPath(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v3; // eax
  HANDLE ProcessHeap; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v7; // rbx
  __int64 v8; // r8
  HANDLE v10; // rax
  HANDLE v11; // rax
  char *v12; // rax
  HANDLE v13; // rax
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0;
  v3 = TelpReadRegistryString(a1, a2, a3, 0LL, &v14);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 == -2147024662 )
  {
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 2LL * v14);
    if ( !v7 )
    {
LABEL_9:
      SetLastError(0xEu);
      return 0LL;
    }
    if ( (int)TelpReadRegistryString(v6, v5, v8, v7, &v14) >= 0 )
      return (unsigned __int16 *)v7;
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v7);
  }
  v11 = GetProcessHeap();
  v12 = (char *)HeapAlloc(v11, 8u, 0x80uLL);
  v7 = v12;
  if ( !v12 )
    goto LABEL_9;
  if ( (int)StringCchCopyW(v12, 64LL, (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack") >= 0 )
    return (unsigned __int16 *)v7;
  v13 = GetProcessHeap();
  HeapFree(v13, 0, v7);
  return 0LL;
}

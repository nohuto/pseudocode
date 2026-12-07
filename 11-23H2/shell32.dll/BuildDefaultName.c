/*
 * XREFs of ?BuildDefaultName@@YAJPEAGKPEBG@Z
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall BuildDefaultName(char *a1, __int64 a2, const unsigned __int16 *a3)
{
  char *FileNameW; // rax
  int v5; // edi

  FileNameW = (char *)PathFindFileNameW(a3);
  v5 = StringCchCopyW(a1, 260LL, FileNameW);
  if ( v5 >= 0 )
  {
    PathRemoveExtensionW((LPWSTR)a1);
    CharLowerW((LPWSTR)a1);
    CharUpperBuffW((LPWSTR)a1, 1u);
  }
  return (unsigned int)v5;
}

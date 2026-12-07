/*
 * XREFs of EngLoadModuleForWrite
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadModuleWorkHorse@@YAPEAXPEAGH@Z
 */

HANDLE __stdcall EngLoadModuleForWrite(LPWSTR pwsz, ULONG cjSizeOfModule)
{
  if ( !cjSizeOfModule )
  {
    cjSizeOfModule = -1;
  }
  return (HANDLE)LoadModuleWorkHorse((char *)pwsz, cjSizeOfModule);
}

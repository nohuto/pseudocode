/*
 * XREFs of Wow64EnableWow64FsRedirection @ 0x1800AB6D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOLEAN __stdcall Wow64EnableWow64FsRedirection(BOOLEAN Wow64FsEnableRedirection)
{
  int v1; // eax

  v1 = RtlWow64EnableFsRedirection(Wow64FsEnableRedirection);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}

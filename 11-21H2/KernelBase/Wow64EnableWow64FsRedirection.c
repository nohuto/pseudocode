/*
 * XREFs of Wow64EnableWow64FsRedirection @ 0x1800072A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOLEAN __stdcall Wow64EnableWow64FsRedirection(BOOLEAN Wow64FsEnableRedirection)
{
  NTSTATUS v1; // eax

  v1 = RtlWow64EnableFsRedirection(Wow64FsEnableRedirection);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v1);
  return 0;
}

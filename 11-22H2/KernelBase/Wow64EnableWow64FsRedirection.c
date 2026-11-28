/*
 * XREFs of Wow64EnableWow64FsRedirection @ 0x1800AB7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOLEAN __stdcall Wow64EnableWow64FsRedirection(BOOLEAN Wow64FsEnableRedirection)
{
  int v1; // eax

  v1 = RtlWow64EnableFsRedirection(Wow64FsEnableRedirection);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}

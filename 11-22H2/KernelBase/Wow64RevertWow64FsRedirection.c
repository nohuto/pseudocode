/*
 * XREFs of Wow64RevertWow64FsRedirection @ 0x1800FEA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall Wow64RevertWow64FsRedirection(PVOID OlValue)
{
  int v1; // eax
  PVOID OldFsRedirectionLevel; // [rsp+38h] [rbp+10h] BYREF

  v1 = RtlWow64EnableFsRedirectionEx(OlValue, &OldFsRedirectionLevel);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}

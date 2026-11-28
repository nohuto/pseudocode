/*
 * XREFs of Wow64DisableWow64FsRedirection @ 0x1800886E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall Wow64DisableWow64FsRedirection(PVOID *OldValue)
{
  int v1; // eax

  v1 = RtlWow64EnableFsRedirectionEx((PVOID)1, OldValue);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}

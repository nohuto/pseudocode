/*
 * XREFs of FindNextChangeNotification @ 0x180088F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall FindNextChangeNotification(HANDLE hChangeHandle)
{
  BOOL v1; // ebx
  int v2; // eax

  v1 = 1;
  v2 = NtNotifyChangeDirectoryFile(hChangeHandle, 0LL, 0LL, 0LL, &stru_180382100, &unk_1803820E0, 0x20u, 3u, 1u);
  if ( v2 < 0 )
  {
    sub_18002BF60(v2);
    return 0;
  }
  return v1;
}

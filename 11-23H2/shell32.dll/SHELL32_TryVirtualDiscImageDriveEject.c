/*
 * XREFs of SHELL32_TryVirtualDiscImageDriveEject
 * Callers:
 *     <none>
 * Callees:
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z
 */

__int64 __fastcall SHELL32_TryVirtualDiscImageDriveEject(void *a1, HWND a2, BOOL *a3)
{
  __int64 result; // rax
  BOOL v5; // ecx
  bool v6; // [rsp+40h] [rbp+18h] BYREF

  result = TryVirtualDiscImageDriveEject(a1, a2, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    v5 = v6;
  }
  *a3 = v5;
  return result;
}

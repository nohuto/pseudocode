/*
 * XREFs of GoModal @ 0x1802A3094
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A96E0 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GoModal(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d

  v3 = 0;
  v4 = -2147467259;
  if ( a1 )
  {
    LOBYTE(v3) = a3 == 0;
    return (unsigned int)IUnknown_EnableModeless(a2, v3);
  }
  return v4;
}

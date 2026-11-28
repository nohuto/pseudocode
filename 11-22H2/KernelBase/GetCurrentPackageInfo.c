/*
 * XREFs of GetCurrentPackageInfo @ 0x180012E80
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x180012ED0 (GetCurrentPackageInfo3.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  UINT32 v4; // r10d
  LONG result; // eax

  v4 = flags | 0x80000;
  if ( (flags & 0x100000) != 0 )
    v4 = flags;
  result = GetCurrentPackageInfo3(v4, 0, (_DWORD)bufferLength, (_DWORD)buffer, (__int64)count);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}

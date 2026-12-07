/*
 * XREFs of _ConvertMemHandle
 * Callers:
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     NtUserConvertMemHandle
 * Callees:
 *     memmove
 */

__int64 __fastcall ConvertMemHandle(void *Src, size_t Size, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v5; // r9
  __int64 v6; // rax
  _DWORD *v7; // rbx

  v3 = Size;
  v5 = (unsigned int)(Size + 20);
  if ( (unsigned int)v5 < 0x18 )
  {
    v5 = 24LL;
  }
  if ( (unsigned int)v5 < (unsigned int)Size )
  {
    return 0LL;
  }
  LOBYTE(a3) = 6;
  v6 = HMAllocObject(0LL, 0LL, a3, v5);
  v7 = (_DWORD *)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  HMLockObject(v6);
  v7[4] = v3;
  memmove(v7 + 5, Src, v3);
  return *(_QWORD *)v7;
}

/*
 * XREFs of vGetJpn98FixPitch
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGreRegKey@@YAJPEAPEAXKPEBG@Z
 *     bQueryFntCacheReg
 */

int vGetJpn98FixPitch()
{
  int v0; // ebx
  int result; // eax
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  Handle = 0LL;
  v4 = 0;
  result = GetGreRegKey(
             &Handle,
             0x80000000,
             L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize");
  if ( result >= 0 )
  {
    if ( (unsigned int)bQueryFntCacheReg(Handle, L"Jpn98FixPitch", &v4) )
    {
      v3 = SGDGetSessionState(v2);
      LOBYTE(v0) = v4 != 0;
      *(_DWORD *)(*(_QWORD *)(v3 + 32) + 19400LL) = v0;
    }
    return ZwClose(Handle);
  }
  return result;
}

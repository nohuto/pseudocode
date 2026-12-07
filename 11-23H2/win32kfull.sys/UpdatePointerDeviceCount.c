/*
 * XREFs of UpdatePointerDeviceCount
 * Callers:
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePointerDeviceCount(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = (unsigned int)(a1 - 1);
  if ( (_DWORD)v3 )
  {
    if ( (_DWORD)v3 == 1 )
    {
      v4 = SGDGetUserSessionState(v3, a2, a3);
      --*(_DWORD *)(v4 + 16336);
    }
  }
  else
  {
    v5 = SGDGetUserSessionState(v3, a2, a3);
    ++*(_DWORD *)(v5 + 16336);
  }
  return *(unsigned int *)(SGDGetUserSessionState(v3, a2, a3) + 16336);
}

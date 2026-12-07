/*
 * XREFs of Str_SetPtrW
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z
 * Callees:
 *     ??$CCv6s_HeapAllocArray@G@@YAJPEAXK_K1PEAPEAG@Z
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

BOOL __stdcall Str_SetPtrW(LPWSTR *ppsz, LPCWSTR psz)
{
  unsigned __int16 *v2; // rbx
  __int64 v5; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // rdx
  void *v11; // rbx
  HANDLE v12; // rax
  unsigned __int16 *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  if ( psz )
  {
    v5 = (unsigned int)(lstrlenW(psz) + 1);
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapAllocArray<unsigned short>(ProcessHeap, v7, v8, (unsigned int)v5, &v13) < 0 )
    {
      return 0;
    }
    v10 = v5;
    v2 = v13;
    StringCchCopyW((char *)v13, v10, (char *)psz);
  }
  v11 = (void *)_InterlockedExchange64((volatile __int64 *)ppsz, (__int64)v2);
  if ( v11 )
  {
    v12 = GetProcessHeap();
    CCv6s_HeapFree(v12, v11);
  }
  return 1;
}

/*
 * XREFs of ExpCovQueryInfoCallBack
 * Callers:
 *     <none>
 * Callees:
 *     ExpCovIsLoadedModulePresent
 *     ExpCovQueryLoadedModule
 */

__int64 __fastcall ExpCovQueryInfoCallBack(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  v4 = 0;
  if ( ExpCovIsLoadedModulePresent(a1, *(_DWORD *)(a2 + 48), (const UNICODE_STRING *)(a2 + 16), (void *)(a2 + 32)) )
  {
    v5 = ExpCovQueryLoadedModule(
           a1,
           *(_BYTE *)(a2 + 12),
           *(_DWORD *)(a2 + 8),
           *(_QWORD *)a2,
           (unsigned int *)(a2 + 56),
           &v7);
    v4 = v5;
    if ( !v5 || v5 == -1073741820 )
    {
      ++*(_DWORD *)(a2 + 52);
      if ( !v5 )
      {
        *(_QWORD *)a2 += v7;
      }
      return 0;
    }
  }
  return v4;
}

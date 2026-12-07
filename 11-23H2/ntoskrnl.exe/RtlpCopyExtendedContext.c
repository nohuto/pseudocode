/*
 * XREFs of RtlpCopyExtendedContext
 * Callers:
 *     KiDispatchException
 *     RtlCopyExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpWriteExtendedContext
 * Callees:
 *     RtlpCopyKernelCetChunk
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 *     RtlpValidateContextFlags
 */

__int64 __fastcall RtlpCopyExtendedContext(char a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  int v17[10]; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0;
  v17[0] = 0;
  result = RtlpValidateContextFlags(a4, v17);
  if ( (int)result >= 0 )
  {
    v12 = a2;
    if ( a3 )
    {
      v12 = a3;
    }
    v13 = a5;
    if ( a6 )
    {
      v13 = a6;
    }
    if ( (v17[0] & 1) != 0 )
    {
      v14 = *(int *)(v12 + 8);
      v15 = *(int *)(v13 + 8);
      if ( (_DWORD)v14 != (_DWORD)v15 || *(_DWORD *)(v12 + 12) < *(_DWORD *)(v13 + 12) )
      {
        return 3221225485LL;
      }
      RtlpCopyLegacyContext(a1, a2 + v14, a4, a5 + v15);
    }
    if ( (v17[0] & 2) == 0 || (result = RtlpCopyXStateChunk(a1, a2, v12, a5, v13), (int)result >= 0) )
    {
      if ( (v17[0] & 4) != 0 )
      {
        v16 = RtlpCopyKernelCetChunk(a1, a2, v12, a5, v13);
        if ( v16 < 0 )
        {
          return (unsigned int)v16;
        }
        return v8;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return result;
}

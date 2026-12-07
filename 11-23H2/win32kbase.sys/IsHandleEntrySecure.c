/*
 * XREFs of IsHandleEntrySecure
 * Callers:
 *     ValidateHandleSecure
 *     ValidateHwndEx
 * Callees:
 *     <none>
 */

__int64 __fastcall IsHandleEntrySecure(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // rbx
  _QWORD *CurrentProcessWin32Process; // rax
  unsigned int v8; // r8d
  __int16 v9; // cx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v14; // rax
  unsigned int v15; // ecx

  v3 = gpKernelHandleTable;
  v6 = 3LL * (unsigned int)((a2 - (__int64)qword_1C0285EA8) >> 5);
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1, a2, a3);
  v8 = 0;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    return 1LL;
  }
  v9 = *((_WORD *)&unk_1C0239D6C + 12 * *(unsigned __int8 *)(a2 + 24));
  if ( (v9 & 2) != 0 )
  {
    v11 = v3[v6 + 1];
  }
  else
  {
    if ( (v9 & 1) == 0 )
    {
      return 0LL;
    }
    v10 = v3[v6 + 1];
    if ( !v10 )
    {
      return 0LL;
    }
    v11 = *(_QWORD *)(v10 + 432);
  }
  if ( v11 )
  {
    if ( *(PVOID *)v11 == gpepCSRSS )
    {
      return 1LL;
    }
    v12 = CurrentProcessWin32Process[96];
    if ( *(_QWORD *)(v11 + 768) == v12 )
    {
      return 1LL;
    }
    v14 = *(_QWORD **)(v12 + 56);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v12 + 48);
      if ( v15 )
      {
        while ( *v14 != a1 )
        {
          ++v8;
          ++v14;
          if ( v8 >= v15 )
          {
            return 0LL;
          }
        }
        return 1LL;
      }
    }
  }
  return 0LL;
}

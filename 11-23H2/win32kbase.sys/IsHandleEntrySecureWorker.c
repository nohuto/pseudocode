/*
 * XREFs of ?IsHandleEntrySecureWorker@@YAHPEAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     HMIsHandleEntrySecure
 * Callees:
 *     <none>
 */

__int64 __fastcall IsHandleEntrySecureWorker(void *a1, struct _HANDLEENTRY *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // rbx
  _QWORD *CurrentProcessWin32Process; // rax
  unsigned int v8; // r8d
  __int16 v9; // cx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  void **v13; // rax
  unsigned int v14; // ecx

  v3 = gpKernelHandleTable;
  v6 = 3LL * (unsigned int)((a2 - qword_1C0285EA8) >> 5);
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1, a2, a3);
  v8 = 0;
  if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
  {
    v9 = *((_WORD *)&unk_1C0239D6C + 12 * *((unsigned __int8 *)a2 + 24));
    if ( (v9 & 2) != 0 )
    {
      v10 = v3[v6 + 1];
    }
    else
    {
      if ( (v9 & 1) == 0 )
      {
        return 0LL;
      }
      v11 = v3[v6 + 1];
      if ( !v11 )
      {
        return 0LL;
      }
      v10 = *(_QWORD *)(v11 + 432);
    }
    if ( !v10 )
    {
      return 0LL;
    }
    if ( *(PVOID *)v10 != gpepCSRSS )
    {
      v12 = CurrentProcessWin32Process[96];
      if ( *(_QWORD *)(v10 + 768) != v12 )
      {
        v13 = *(void ***)(v12 + 56);
        if ( v13 )
        {
          v14 = *(_DWORD *)(v12 + 48);
          if ( v14 )
          {
            while ( *v13 != a1 )
            {
              ++v8;
              ++v13;
              if ( v8 >= v14 )
              {
                return 0LL;
              }
            }
            return 1LL;
          }
        }
        return 0LL;
      }
    }
  }
  return 1LL;
}

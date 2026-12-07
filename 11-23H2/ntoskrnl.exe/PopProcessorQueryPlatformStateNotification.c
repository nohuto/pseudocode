/*
 * XREFs of PopProcessorQueryPlatformStateNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PopTranslateDependencyArray
 */

__int64 __fastcall PopProcessorQueryPlatformStateNotification(__int64 a1, ULONG_PTR a2, char a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  ULONG_PTR v5; // rsi
  unsigned __int8 (__fastcall *v7)(_QWORD, _QWORD, ULONG_PTR); // rax
  unsigned int v8; // ebp
  __int64 v9; // r14
  __int64 v10; // rax

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 72);
  if ( v3 && (v7 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR))(v3 + 104)) != 0LL )
  {
    v8 = *(_DWORD *)(a2 + 32);
    v9 = a2 + 40;
    if ( v7(*(_QWORD *)(a1 + 72), a3 != 0 ? 22 : 19, a2) )
    {
      v10 = *(_QWORD *)(a2 + 8);
      if ( v10 )
      {
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(v10 + 192);
      }
      PopTranslateDependencyArray(v5, a2, 0x703uLL, v8, *(_DWORD *)(a2 + 28), v9);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v4;
}

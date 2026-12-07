/*
 * XREFs of PopProcessorIdleSelectNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PopTranslateDependencyArray
 */

__int64 __fastcall PopProcessorIdleSelectNotification(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  unsigned __int8 (__fastcall *v5)(ULONG_PTR, __int64, ULONG_PTR); // rax
  ULONG_PTR v6; // rsi
  unsigned int v7; // ebp
  __int64 v8; // r14

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  if ( v2 && (v5 = *(unsigned __int8 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR))(v2 + 104)) != 0LL )
  {
    v6 = *(_QWORD *)(a1 + 72);
    v7 = *(_DWORD *)(a2 + 20);
    v8 = *(_QWORD *)(a2 + 24);
    if ( v5(v6, 3LL, a2) )
    {
      PopTranslateDependencyArray(v6, a2, 0x700uLL, v7, *(_DWORD *)(a2 + 16), v8);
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
  return v3;
}

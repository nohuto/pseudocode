/*
 * XREFs of RealInternalRemoveProp
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     UserDeleteAtomFromAtomTable
 *     UserGlobalAtomTableCallout
 */

__int64 __fastcall RealInternalRemoveProp(__int64 a1, int a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // ecx
  __int64 *v9; // rbx
  __int16 v10; // ax
  __int64 result; // rax
  __int64 v12; // rbp
  __int64 v13; // rcx
  struct _RTL_ATOM_TABLE *v14; // rax

  if ( !gbInDestroyHandleTableObjects )
  {
    if ( !IS_USERCRIT_OWNED_EXCLUSIVE(a1)
      && (!IS_USERCRIT_OWNED_AT_ALL() || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
    {
      __int2c();
    }
    if ( !gbInDestroyHandleTableObjects
      && !IS_USERCRIT_OWNED_EXCLUSIVE(v6)
      && (!IS_USERCRIT_OWNED_AT_ALL() || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
    {
      __int2c();
    }
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( !(_WORD)a2 )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)(v7 + 4);
  v9 = (__int64 *)(v7 + 8);
  if ( !v8 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( *((_WORD *)v9 + 4) != (_WORD)a2 )
    {
      goto LABEL_13;
    }
    v10 = *((_WORD *)v9 + 5) & 1;
    if ( a3 )
    {
      break;
    }
    if ( !v10 )
    {
      goto LABEL_17;
    }
LABEL_13:
    v9 += 2;
    if ( !--v8 )
    {
      return 0LL;
    }
  }
  if ( !v10 )
  {
    goto LABEL_13;
  }
LABEL_17:
  if ( !v9 )
  {
    return 0LL;
  }
  v12 = *v9;
  if ( !a3 && ((*((_BYTE *)v9 + 10) & 2) != 0 || HIWORD(a2) == 1) )
  {
    v14 = (struct _RTL_ATOM_TABLE *)UserGlobalAtomTableCallout();
    if ( v14 )
    {
      UserDeleteAtomFromAtomTable(v14, *((_WORD *)v9 + 4));
    }
  }
  --*(_DWORD *)(v7 + 4);
  result = v12;
  v13 = 2LL * *(unsigned int *)(v7 + 4);
  *(_OWORD *)v9 = *(_OWORD *)(v7 + 16LL * *(unsigned int *)(v7 + 4) + 8);
  *(_OWORD *)(v7 + 8 * v13 + 8) = 0LL;
  return result;
}

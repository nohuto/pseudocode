/*
 * XREFs of RealInternalSetProp
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     CreateProp
 *     UserSetLastError
 */

__int64 __fastcall RealInternalSetProp(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int16 v6; // di
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rbx
  __int16 v12; // ax
  __int64 Prop; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax

  v6 = a2;
  if ( !a2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( !gbInDestroyHandleTableObjects )
  {
    if ( !IS_USERCRIT_OWNED_EXCLUSIVE(a1)
      && (!IS_USERCRIT_OWNED_AT_ALL() || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
    {
      __int2c();
    }
    if ( !gbInDestroyHandleTableObjects
      && !IS_USERCRIT_OWNED_EXCLUSIVE(v8)
      && (!IS_USERCRIT_OWNED_AT_ALL() || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
    {
      __int2c();
    }
  }
  v9 = *(_QWORD *)(a1 + 24);
  if ( !v9 || !v6 || (v10 = *(_DWORD *)(v9 + 4), v11 = v9 + 8, !v10) )
  {
LABEL_19:
    Prop = CreateProp(a1);
    v11 = Prop;
    if ( Prop )
    {
      *(_WORD *)(Prop + 8) = v6;
      *(_WORD *)(Prop + 10) = a4;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15, v14, v16);
      if ( CurrentProcessWin32Process )
      {
        v19 = -*(_QWORD *)CurrentProcessWin32Process;
        v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v18;
      }
      if ( (*(_DWORD *)(CurrentProcessWin32Process + 824) & 0x4000000) != 0 )
      {
        *(_WORD *)(v11 + 10) |= 0x10u;
      }
      v21 = PsGetCurrentProcessWin32Process(v19, v18, v20);
      if ( v21 )
      {
        v21 &= -(__int64)(*(_QWORD *)v21 != 0LL);
      }
      *(_DWORD *)(v11 + 12) = *(_DWORD *)(v21 + 900);
      goto LABEL_27;
    }
    return 0LL;
  }
  while ( 1 )
  {
    if ( *(_WORD *)(v11 + 8) != v6 )
    {
      goto LABEL_14;
    }
    v12 = *(_WORD *)(v11 + 10) & 1;
    if ( (a4 & 1) != 0 )
    {
      break;
    }
    if ( !v12 )
    {
      goto LABEL_18;
    }
LABEL_14:
    v11 += 16LL;
    if ( !--v10 )
    {
      goto LABEL_19;
    }
  }
  if ( !v12 )
  {
    goto LABEL_14;
  }
LABEL_18:
  if ( !v11 )
  {
    goto LABEL_19;
  }
LABEL_27:
  *(_QWORD *)v11 = a3;
  return 1LL;
}

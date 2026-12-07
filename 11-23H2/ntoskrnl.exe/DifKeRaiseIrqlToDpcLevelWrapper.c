/*
 * XREFs of DifKeRaiseIrqlToDpcLevelWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

unsigned __int8 DifKeRaiseIrqlToDpcLevelWrapper()
{
  __int64 *APIThunkContextById; // rax
  __int64 *v1; // rdi
  __int64 v2; // rbp
  int v3; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  unsigned __int8 CurrentIrql; // r8
  _DWORD *SchedulerAssist; // r10
  _QWORD **v8; // rdi
  _QWORD *v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v11 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(280);
  v1 = APIThunkContextById;
  LODWORD(v2) = 4;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) != 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v3 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v3 & 0x18) == 0 )
  {
    if ( (v3 & 4) == 0 )
    {
      goto LABEL_12;
    }
LABEL_10:
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
    goto LABEL_11;
  }
  ReturnAddressForWrappers = retaddr;
LABEL_11:
  *(_QWORD *)&v11 = ReturnAddressForWrappers;
LABEL_12:
  for ( i = (__int64 *)v1[4]; i != v1 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v11);
    }
  }
LABEL_17:
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql != 2 )
    {
      v2 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v2;
  }
  BYTE8(v11) = CurrentIrql;
  if ( v1 )
  {
    v8 = (_QWORD **)(v1 + 6);
    v9 = *v8;
    if ( *v8 != v8 )
    {
      do
      {
        if ( v9 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v9 - 1))(&v11);
        }
        v9 = (_QWORD *)*v9;
      }
      while ( v9 != v8 );
      return BYTE8(v11);
    }
  }
  return CurrentIrql;
}

/*
 * XREFs of DifKfRaiseIrqlWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

unsigned __int8 __fastcall DifKfRaiseIrqlWrapper(unsigned __int8 a1)
{
  unsigned __int64 v1; // rsi
  __int64 *APIThunkContextById; // rax
  __int64 *v3; // rdi
  int v4; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  unsigned __int8 CurrentIrql; // r9
  _DWORD *SchedulerAssist; // r11
  int v9; // edx
  _QWORD **v10; // rdi
  _QWORD *v11; // rbx
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1;
  v13 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(321);
  v3 = APIThunkContextById;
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
  v4 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v4 & 0x18) == 0 )
  {
    if ( (v4 & 4) == 0 )
    {
      goto LABEL_12;
    }
LABEL_10:
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
    goto LABEL_11;
  }
  ReturnAddressForWrappers = retaddr;
LABEL_11:
  *(_QWORD *)&v13 = ReturnAddressForWrappers;
LABEL_12:
  BYTE8(v13) = v1;
  for ( i = (__int64 *)v3[4]; i != v3 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v13);
    }
  }
LABEL_17:
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(v1);
  if ( (_DWORD)KiIrqlFlags
    && ((unsigned __int8)KiIrqlFlags & 1) != 0
    && CurrentIrql <= 0xFu
    && (unsigned __int8)(v1 - 2) <= 0xDu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == (_BYTE)v1 )
    {
      v9 = 1 << v1;
    }
    else
    {
      v9 = ((1LL << ((unsigned __int8)v1 + 1)) - 1) & (-1LL << (CurrentIrql + 1)) & 0xFFFFFFFC;
    }
    SchedulerAssist[5] |= v9;
  }
  BYTE9(v13) = CurrentIrql;
  if ( v3 )
  {
    v10 = (_QWORD **)(v3 + 6);
    v11 = *v10;
    if ( *v10 != v10 )
    {
      do
      {
        if ( v11 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v11 - 1))(&v13);
        }
        v11 = (_QWORD *)*v11;
      }
      while ( v11 != v10 );
      return BYTE9(v13);
    }
  }
  return CurrentIrql;
}

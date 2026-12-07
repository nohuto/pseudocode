/*
 * XREFs of DifKeClearEventWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KeResetEvent
 */

int __fastcall DifKeClearEventWrapper(PRKEVENT Event)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v3; // rbx
  int v4; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *j; // rbx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v11 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(254);
  v3 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) == 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v4 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v4 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v11 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v4 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v11 = 0LL;
LABEL_10:
  *((_QWORD *)&v11 + 1) = Event;
  for ( i = (__int64 *)v3[4]; i != v3 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v11);
    }
  }
LABEL_17:
  LODWORD(v7) = KeResetEvent(Event);
  if ( v3 )
  {
    v8 = v3 + 6;
    for ( j = (_QWORD *)v3[6]; j != v8; j = (_QWORD *)*j )
    {
      v7 = j - 2;
      if ( j != (_QWORD *)16 )
      {
        LODWORD(v7) = ((__int64 (__fastcall *)(__int128 *))v7[1])(&v11);
      }
    }
  }
  return (int)v7;
}

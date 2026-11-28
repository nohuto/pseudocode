/*
 * XREFs of EnumTableRemoveKey @ 0x18006E840
 * Callers:
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     EnumTableGetNextEnum @ 0x1800484D8 (EnumTableGetNextEnum.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 * Callees:
 *     StateObjectListFind @ 0x180048A10 (StateObjectListFind.c)
 *     StateObjectListRemove @ 0x18006E8F4 (StateObjectListRemove.c)
 *     EnumStateDestroy @ 0x18006E930 (EnumStateDestroy.c)
 */

NTSTATUS __fastcall EnumTableRemoveKey(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v6 = *(_QWORD **)(a1 + 72);
  v7 = 0LL;
  if ( v6 )
  {
    do
    {
      if ( a3 == 1 )
      {
        v6 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
        if ( !v6 )
          return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
      }
      else
      {
        v7 = (_QWORD *)*v6;
      }
      v8 = StateObjectListRemove(v6, a2);
      if ( v8 )
        EnumStateDestroy(v8);
      v6 = v7;
    }
    while ( v7 );
  }
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
}

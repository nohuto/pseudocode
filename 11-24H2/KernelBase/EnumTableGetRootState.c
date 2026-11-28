/*
 * XREFs of EnumTableGetRootState @ 0x180053944
 * Callers:
 *     EnumTableGetNextEnum @ 0x180050F10 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 * Callees:
 *     StateObjectListAdd @ 0x180053674 (StateObjectListAdd.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1, _QWORD *a2)
{
  HANDLE UniqueThread; // r8
  __int64 v3; // rcx
  _QWORD *v4; // r9
  _QWORD *i; // rdx
  _QWORD *v7; // r8
  _QWORD *v8; // rax

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v3 = a1 + 48;
  v4 = a2;
  for ( i = *(_QWORD **)(v3 + 24); i; i = (_QWORD *)*i )
  {
    if ( (unsigned int)UniqueThread == i[2] )
    {
      if ( i != *(_QWORD **)(v3 + 24) )
      {
        v7 = (_QWORD *)i[1];
        v8 = (_QWORD *)*i;
        if ( v7 )
          *v7 = v8;
        if ( v8 )
          v8[1] = v7;
        StateObjectListAdd(v3, i);
      }
      break;
    }
  }
  *v4 = i + 7;
  return 0LL;
}

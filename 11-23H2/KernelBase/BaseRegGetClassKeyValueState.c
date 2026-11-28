/*
 * XREFs of BaseRegGetClassKeyValueState @ 0x180089194
 * Callers:
 *     LocalBaseRegEnumValue @ 0x18002D320 (LocalBaseRegEnumValue.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     ValStateRelease @ 0x1800F8BAA (ValStateRelease.c)
 *     ValStateUpdate @ 0x1800F8C3E (ValStateUpdate.c)
 */

__int64 __fastcall BaseRegGetClassKeyValueState(PVOID a1, unsigned int a2, _QWORD *a3)
{
  int UserAndMachineClass; // edi
  _DWORD *v7; // rax
  _DWORD *v9; // rbx
  _QWORD *Heap; // rax
  PVOID v11; // rcx
  _QWORD *v12; // rcx
  PVOID v13; // rax
  unsigned int v14; // ecx
  HANDLE Handle[5]; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  P = 0LL;
  Handle[0] = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a1, 0x2000000, Handle, &P);
  if ( UserAndMachineClass < 0 )
    goto LABEL_10;
  if ( !P || !Handle[0] )
  {
    v7 = 0LL;
    goto LABEL_4;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
  v9 = Heap;
  if ( Heap )
  {
    Heap[3] = 0LL;
    v12 = Heap;
    Heap[4] = 0LL;
    Heap[5] = 0LL;
    v13 = P;
    v9[8] |= 1u;
    *((_QWORD *)v9 + 1) = v13;
    *((HANDLE *)v9 + 2) = Handle[0];
    *(_QWORD *)v9 = a1;
    UserAndMachineClass = ValStateUpdate(v12);
    if ( UserAndMachineClass >= 0 )
    {
LABEL_7:
      if ( UserAndMachineClass < 0 )
        return (unsigned int)UserAndMachineClass;
      UserAndMachineClass = 0;
      v7 = v9;
      if ( v9 )
      {
        if ( a2 >= v9[7] )
        {
          v9[8] |= 2u;
          UserAndMachineClass = -2147483622;
LABEL_27:
          ValStateRelease(v9);
          return (unsigned int)UserAndMachineClass;
        }
        v14 = v9[6];
        if ( a2 < v14 || a2 > v14 + 1 || a2 == v14 && (v9[8] & 1) == 0 )
        {
          UserAndMachineClass = ValStateUpdate(v9);
          if ( UserAndMachineClass < 0 )
            goto LABEL_27;
          v9[8] &= ~1u;
        }
        v7 = v9;
        if ( UserAndMachineClass < 0 )
          goto LABEL_27;
LABEL_5:
        *a3 = v7;
        return (unsigned int)UserAndMachineClass;
      }
LABEL_4:
      UserAndMachineClass = 0;
      goto LABEL_5;
    }
    ValStateRelease(v9);
LABEL_10:
    v9 = P;
    goto LABEL_7;
  }
  v11 = P;
  if ( P == a1 )
    v11 = Handle[0];
  NtClose(v11);
  return (unsigned int)-1073741801;
}

/*
 * XREFs of EnumTableAddKey @ 0x18005D5D8
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     EnumTableGetKeyState @ 0x18017C638 (EnumTableGetKeyState.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x1800318E0 (BaseRegGetKeySemantics.c)
 *     StateObjectListAdd @ 0x18005D7D8 (StateObjectListAdd.c)
 *     StateObjectListFind @ 0x18005DA24 (StateObjectListFind.c)
 *     EnumStateInit @ 0x18005DAE8 (EnumStateInit.c)
 *     BaseRegReleaseKeySemantics @ 0x18005DD70 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     EnumStateCopy @ 0x18017C040 (EnumStateCopy.c)
 *     EnumTableGetRootState @ 0x18017C820 (EnumTableGetRootState.c)
 */

__int64 __fastcall EnumTableAddKey(__int64 a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *Heap; // rdi
  PVOID v9; // rax
  void *v10; // rbx
  int KeySemantics; // esi
  __int64 UniqueThread_low; // rcx
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+3Ch] [rbp-C4h]
  _BYTE *v17; // [rsp+40h] [rbp-C0h]
  _QWORD *v18; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[400]; // [rsp+60h] [rbp-A0h] BYREF

  dword_180378CA8 = 1;
  v18 = a4;
  Heap = (_QWORD *)StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( !Heap )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2E8uLL);
    if ( !Heap )
      return 3221225495LL;
    UniqueThread_low = LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
    *Heap = 0LL;
    Heap[1] = 0LL;
    Heap[2] = UniqueThread_low;
    Heap[3] = 0LL;
    EnumStateInit((_DWORD)Heap + 56, 0, 0, 1, 0LL);
    StateObjectListAdd(a1 + 48, Heap);
  }
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2B0uLL);
  v10 = v9;
  if ( !v9 )
    return 3221225495LL;
  memset_0(v9, 0, 0x2B0uLL);
  v15 = 0;
  Source = 0LL;
  memset_0(v20, 0, 0x18AuLL);
  v14 = 0LL;
  v17 = v20;
  v16 = 394;
  KeySemantics = BaseRegGetKeySemantics(a2, &Source, (int *)&v14);
  if ( KeySemantics < 0
    || (KeySemantics = EnumStateInit((_DWORD)v10, (_DWORD)a2, a3, a3 == 0, (__int64)&v14),
        BaseRegReleaseKeySemantics(&v14),
        KeySemantics < 0) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  else
  {
    if ( (v14 & 0x10) != 0 && (int)EnumTableGetRootState(a1, a5) >= 0 )
      EnumStateCopy(v10, *a5);
    *v18 = v10;
    StateObjectListAdd(Heap, v10);
    return 0;
  }
  return (unsigned int)KeySemantics;
}

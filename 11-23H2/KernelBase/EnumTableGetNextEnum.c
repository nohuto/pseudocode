/*
 * XREFs of EnumTableGetNextEnum @ 0x18017C6E8
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18005D938 (EnumTableRemoveKey.c)
 *     EnumStateClear @ 0x18005DA80 (EnumStateClear.c)
 *     EnumStateInit @ 0x18005DAE8 (EnumStateInit.c)
 *     EnumStateCopy @ 0x18017C040 (EnumStateCopy.c)
 *     EnumStateGetNextEnum @ 0x18017C33C (EnumStateGetNextEnum.c)
 *     EnumTableGetKeyState @ 0x18017C638 (EnumTableGetKeyState.c)
 */

__int64 __fastcall EnumTableGetNextEnum(__int64 a1, void *a2, int a3, int a4, __int64 a5, int a6, _DWORD *a7)
{
  __int64 v11; // rsi
  int KeyState; // ebp
  NTSTATUS NextEnum; // eax
  _QWORD *v14; // rdi
  int v15; // esi
  int v16; // eax
  _DWORD *v18; // [rsp+40h] [rbp-38h] BYREF
  void *v19; // [rsp+48h] [rbp-30h] BYREF
  int v20; // [rsp+80h] [rbp+8h] BYREF

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v11 = (__int64)a7;
  KeyState = EnumTableGetKeyState(a1, a2, a3, &v18, &v19, a7);
  if ( KeyState >= 0 && v18 )
  {
    NextEnum = EnumStateGetNextEnum(v18, a3, a4, a5, a6, v11, &v20);
    v14 = v19;
    KeyState = NextEnum;
    v15 = v20;
    if ( v19 )
    {
      v16 = v20 ? EnumStateInit(v19, 0LL, 0, 1, 0LL) : EnumStateCopy((__int64)v19, (__int64)v18);
      if ( v16 < 0 )
        EnumStateClear(v14);
    }
    if ( v15 )
      EnumTableRemoveKey(a1, (__int64)a2, 1);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  return (unsigned int)KeyState;
}

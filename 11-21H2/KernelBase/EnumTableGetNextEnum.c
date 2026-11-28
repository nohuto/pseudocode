/*
 * XREFs of EnumTableGetNextEnum @ 0x1800484D8
 * Callers:
 *     BaseRegEnumKeyOld @ 0x1800C46F4 (BaseRegEnumKeyOld.c)
 * Callees:
 *     EnumStateGetNextEnum @ 0x1800485F8 (EnumStateGetNextEnum.c)
 *     EnumTableGetKeyState @ 0x180048964 (EnumTableGetKeyState.c)
 *     EnumTableRemoveKey @ 0x18006E840 (EnumTableRemoveKey.c)
 *     EnumStateClear @ 0x18006E968 (EnumStateClear.c)
 *     EnumStateInit @ 0x18006F410 (EnumStateInit.c)
 *     EnumStateCopy @ 0x18006F650 (EnumStateCopy.c)
 */

__int64 __fastcall EnumTableGetNextEnum(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  __int64 v11; // rsi
  int KeyState; // ebp
  int NextEnum; // eax
  void *v14; // rdi
  int v15; // esi
  int v17; // eax
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  void *v19; // [rsp+48h] [rbp-30h] BYREF
  int v20; // [rsp+80h] [rbp+8h] BYREF

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v11 = a7;
  KeyState = EnumTableGetKeyState(a1, a2, a3, (unsigned int)&v18, (__int64)&v19, a7);
  if ( KeyState >= 0 && v18 )
  {
    NextEnum = EnumStateGetNextEnum(v18, a3, a4, a5, a6, v11, (__int64)&v20);
    v14 = v19;
    KeyState = NextEnum;
    v15 = v20;
    if ( v19 )
    {
      v17 = v20 ? EnumStateInit((_DWORD)v19, 0, 0, 1, 0LL) : EnumStateCopy(v19, v18);
      if ( v17 < 0 )
        EnumStateClear(v14);
    }
    if ( v15 )
      EnumTableRemoveKey(a1, a2, 1LL);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  return (unsigned int)KeyState;
}

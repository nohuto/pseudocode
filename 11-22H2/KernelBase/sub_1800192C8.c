/*
 * XREFs of sub_1800192C8 @ 0x1800192C8
 * Callers:
 *     sub_1800199E8 @ 0x1800199E8 (sub_1800199E8.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A434 @ 0x18001A434 (sub_18001A434.c)
 *     sub_18001A870 @ 0x18001A870 (sub_18001A870.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_1800192C8(_RTL_SRWLOCK *a1, __int64 a2, int a3, void *a4, _DWORD *a5)
{
  int v8; // r14d
  _RTL_SRWLOCK *v9; // rbx
  int v10; // edi
  _DWORD *v11; // rsi
  int v12; // edi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  size_t Size; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+70h] [rbp+18h] BYREF

  v8 = (int)a1;
  LODWORD(Size) = 0;
  v9 = a1 + 3;
  Src = 0LL;
  RtlAcquireSRWLockShared(a1 + 3);
  v10 = sub_18001A870(a2);
  if ( v10 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      156,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v10,
      "ValidateSettingNameInAtom %ws",
      a2);
    goto LABEL_11;
  }
  v10 = sub_18001A434(v8, a2, a3, (unsigned int)&Size, (__int64)&Src);
  if ( v10 == -2147020584 )
  {
    v10 = -2147020584;
LABEL_11:
    RtlReleaseSRWLockShared(v9);
    return (unsigned int)v10;
  }
  if ( v10 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      162,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v10,
      "ReadSetting %ws",
      a2);
    goto LABEL_11;
  }
  v11 = a5;
  v12 = Size;
  if ( a4 && *a5 >= (unsigned int)Size )
  {
    memcpy(a4, Src, (unsigned int)Size);
    *v11 = v12;
    RtlReleaseSRWLockShared(v9);
    return 0LL;
  }
  else
  {
    *a5 = Size;
    RtlReleaseSRWLockShared(v9);
    return 2147942522LL;
  }
}

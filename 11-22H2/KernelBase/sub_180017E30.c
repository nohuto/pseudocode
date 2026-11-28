/*
 * XREFs of sub_180017E30 @ 0x180017E30
 * Callers:
 *     sub_180017550 @ 0x180017550 (sub_180017550.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001A5A8 @ 0x18001A5A8 (sub_18001A5A8.c)
 *     sub_18001A700 @ 0x18001A700 (sub_18001A700.c)
 *     sub_18001A870 @ 0x18001A870 (sub_18001A870.c)
 *     sub_18001ABB4 @ 0x18001ABB4 (sub_18001ABB4.c)
 *     sub_18001AD50 @ 0x18001AD50 (sub_18001AD50.c)
 *     sub_18001ADE8 @ 0x18001ADE8 (sub_18001ADE8.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180017E30(__int64 a1, __int64 a2, unsigned int a3, rsize_t SourceSize, void *Src)
{
  size_t v6; // rdi
  int v9; // ebx
  unsigned __int64 v10; // r15
  unsigned int v11; // r12d
  int v12; // r14d
  _DWORD *v13; // rdx
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // edx
  const char *v18; // rax
  rsize_t SourceSizea; // [rsp+20h] [rbp-68h]
  int v20; // [rsp+40h] [rbp-48h]
  _DWORD *v21; // [rsp+58h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v6 = (unsigned int)SourceSize;
  v9 = sub_18001A870(a2);
  if ( v9 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      228,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v9,
      "ValidateSettingNameInAtom %ws",
      a2);
  }
  else if ( (unsigned int)v6 > 0x2000 )
  {
    v9 = -2147009080;
    sub_180015A00(
      (int)retaddr,
      231,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147009080,
      "Name %ws len %u",
      a2,
      v6);
  }
  else
  {
    if ( (int)sub_18001A700(a3, (unsigned int)v6) >= 0 )
    {
      sub_18001A700(a3, (unsigned int)v6);
      v21 = 0LL;
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(a2 + 2 * v10) );
      if ( v10 > 0xFFFFFFFF )
      {
        v12 = -2147024362;
        sub_180015C60(
          (int)retaddr,
          244,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          -2147024362);
        sub_180015A00(
          (int)retaddr,
          244,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          -2147024362,
          "SizeTToUInt32 %ws len %u type %u",
          a2,
          v6,
          a3);
        return (unsigned int)v12;
      }
      v11 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      v12 = sub_18001A5A8(a1, a2, &v21);
      if ( v12 < 0 )
      {
        sub_180015A00(
          (int)retaddr,
          252,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          v12,
          "FindSetting %ws %u %u",
          a2,
          v6,
          a3);
        goto LABEL_12;
      }
      v13 = v21;
      if ( !v21 )
      {
        v12 = sub_18001ADE8(a1, v11);
        if ( v12 >= 0 )
        {
LABEL_10:
          LODWORD(SourceSizea) = v6;
          v12 = sub_18001AD50(a1, v10, a2, a3, SourceSizea, Src);
          if ( v12 >= 0 )
          {
LABEL_11:
            v12 = 0;
LABEL_12:
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
            return (unsigned int)v12;
          }
          v20 = v10;
          v18 = "AppendSetting %ws len %u type %u nameLen %u";
          v17 = 283;
LABEL_28:
          sub_180015A00(
            (int)retaddr,
            v17,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            v12,
            v18,
            a2,
            v6,
            a3,
            v20);
          goto LABEL_12;
        }
        v17 = 279;
        goto LABEL_25;
      }
      if ( (_DWORD)v6 + 14 + 2 * (_DWORD)v10 == *v21 )
      {
        v15 = v21[2];
        v21[1] = a3;
        memcpy((char *)v13 + 2 * (unsigned int)(v15 + 1) + 12, Src, v6);
        goto LABEL_11;
      }
      v16 = (*v21 + 7) & 0xFFFFFFF8;
      if ( v11 > *(_DWORD *)a1 + v16 - *(_DWORD *)(a1 + 4) )
      {
        v12 = sub_18001ADE8(a1, v11 - v16);
        if ( v12 < 0 )
        {
          v17 = 267;
LABEL_25:
          v18 = "ReserveBuffer %ws len %u type %u size %u";
          goto LABEL_26;
        }
        v12 = sub_18001A5A8(a1, a2, &v21);
        if ( v12 < 0 )
        {
          v18 = "FindSetting %ws len %u type %u size %u";
          v17 = 270;
          goto LABEL_26;
        }
      }
      v12 = sub_18001ABB4(a1);
      if ( v12 >= 0 )
        goto LABEL_10;
      v18 = "DeleteSettingNode %ws len %u type %u size %u";
      v17 = 274;
LABEL_26:
      v20 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
      goto LABEL_28;
    }
    v9 = -2147024809;
    sub_180015A00(
      (int)retaddr,
      233,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024809,
      "ValidateType %ws len %u type %u",
      a2,
      v6,
      a3);
  }
  return (unsigned int)v9;
}

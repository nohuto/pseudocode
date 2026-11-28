/*
 * XREFs of ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802980C8
 * Callers:
 *     ?RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x180298308 (-RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?ByteMap@DFA@re2@@AEAAHH@Z @ 0x180297CA8 (-ByteMap@DFA@re2@@AEAAHH@Z.c)
 *     ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x180297F0C (-IsWordChar@Prog@re2@@SA_NE@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x18029837C (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x180298528 (-RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z.c)
 *     ?StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z @ 0x18029897C (-StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180298A10 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 *     ?store@?$_Atomic_storage@PEAUState@DFA@re2@@$07@std@@QEAAXQEAUState@DFA@re2@@W4memory_order@2@@Z @ 0x18029909C (-store@-$_Atomic_storage@PEAUState@DFA@re2@@$07@std@@QEAAXQEAUState@DFA@re2@@W4memory_order@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::DFA::RunStateOnByte(struct re2::DFA::Workq **this, struct re2::DFA::State *a2, int a3)
{
  __int64 result; // rax
  LogMessage *v7; // rax
  LogMessage *v8; // rax
  int v9; // ecx
  unsigned int v10; // r8d
  unsigned int v11; // r15d
  int v12; // r10d
  unsigned int v13; // esi
  int v14; // eax
  int v15; // r11d
  bool v16; // r8
  bool v17; // r14
  unsigned int v18; // r9d
  struct re2::DFA::Workq *v19; // r8
  struct re2::DFA::Workq *v20; // rdx
  struct re2::DFA::Workq *v21; // r8
  unsigned int v22; // r9d
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r9
  _BYTE v26[240]; // [rsp+30h] [rbp-108h] BYREF
  bool v27; // [rsp+148h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 > 2 )
  {
    result = *((_QWORD *)a2 + (int)re2::DFA::ByteMap((re2::DFA *)this, a3) + 2);
    if ( !result )
    {
      re2::DFA::StateToWorkq((re2::DFA *)this, a2, this[3]);
      v10 = *((_DWORD *)a2 + 3);
      v11 = HIWORD(v10);
      v12 = (unsigned __int8)v10;
      v13 = a3 == 10;
      v14 = (unsigned __int8)v10 | 2;
      if ( a3 != 10 )
        v14 = (unsigned __int8)v10;
      v15 = v14 | 0xA;
      if ( a3 != 256 )
        v15 = v14;
      v16 = (v10 & 0x200) != 0;
      v17 = 0;
      if ( a3 != 256 )
      {
        LOBYTE(v9) = a3;
        if ( re2::Prog::IsWordChar(v9) )
          v17 = 1;
      }
      v18 = v15 | (16 * ((v17 ^ v16 ^ 1) + 1));
      v19 = this[4];
      v20 = this[3];
      if ( (v18 & ~v12 & v11) != 0 )
      {
        re2::DFA::RunWorkqOnEmptyString((re2::DFA *)this, v20, v19, v18);
        v19 = this[3];
        v20 = this[4];
        this[3] = v20;
        this[4] = v19;
      }
      v27 = 0;
      re2::DFA::RunWorkqOnByte((re2::DFA *)this, v20, v19, a3, a3 == 10, &v27);
      v21 = this[3];
      this[3] = this[4];
      this[4] = v21;
      if ( v27 )
        v13 |= 0x100u;
      v22 = v13 | 0x200;
      if ( !v17 )
        v22 = v13;
      if ( !v27 || *((_DWORD *)this + 2) != 3 )
        v21 = 0LL;
      re2::DFA::WorkqToCachedState((re2::DFA *)this, this[3], v21, v22);
      v23 = re2::DFA::ByteMap((re2::DFA *)this, a3);
      std::_Atomic_storage<re2::DFA::State *,8>::store((char *)a2 + 8 * v23 + 16, v24, 3LL);
      return v25;
    }
  }
  else if ( a2 == (struct re2::DFA::State *)2 )
  {
    return 2LL;
  }
  else
  {
    if ( a2 == (struct re2::DFA::State *)1 )
    {
      v7 = LogMessage::LogMessage((LogMessage *)v26, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x3EFu);
      std::operator<<<std::char_traits<char>>((__int64)v7 + 8, (__int64)"DeadState in RunStateOnByte");
    }
    else
    {
      v8 = LogMessage::LogMessage((LogMessage *)v26, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x3F3u);
      std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"NULL state in RunStateOnByte");
    }
    LogMessage::~LogMessage((LogMessage *)v26);
    return 0LL;
  }
  return result;
}

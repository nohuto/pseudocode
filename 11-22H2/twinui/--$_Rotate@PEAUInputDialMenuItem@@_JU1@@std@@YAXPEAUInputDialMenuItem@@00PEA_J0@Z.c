/*
 * XREFs of ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x1802945CC
 * Callers:
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x180295390 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x180296254 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1802971C4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802979E8 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Rotate<InputDialMenuItem *,__int64,InputDialMenuItem>(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int64 v5; // rbp
  signed __int64 v6; // rcx
  __int64 v7; // rdi
  signed __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r12
  __int64 v13; // rbx
  signed __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-108h]
  _BYTE v16[176]; // [rsp+30h] [rbp-F8h] BYREF

  v5 = 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a3 - a1) >> 3);
  v7 = v6;
  v8 = v5;
  if ( v5 )
  {
    do
    {
      v9 = v7 % v8;
      v7 = v8;
      v8 = v9;
    }
    while ( v9 );
    v15 = v7;
    if ( v7 < v6 && v7 > 0 )
    {
      v10 = 168 * v5;
      v11 = a1 + 168 * v7;
      do
      {
        v12 = v11;
        v13 = v11 + v10;
        if ( v11 + v10 == a3 )
          v13 = a1;
        do
        {
          InputDialMenuItem::InputDialMenuItem(v16, v12, v8);
          InputDialMenuItem::operator=(v12, v13);
          InputDialMenuItem::operator=(v13, v16);
          InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v16);
          v12 = v13;
          v14 = 0xCF3CF3CF3CF3CF3DuLL * ((a3 - v13) >> 3);
          if ( v5 >= v14 )
            v13 = a1 + 168 * (v5 - v14);
          else
            v13 += v10;
        }
        while ( v13 != v11 );
        --v15;
        v11 -= 168LL;
      }
      while ( v15 > 0 );
    }
  }
}

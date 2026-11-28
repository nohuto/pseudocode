/*
 * XREFs of std::call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___ @ 0x1802C33EC
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C40EC (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@HU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@@2@@std@@QEAA@XZ @ 0x18021623C (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@HU-$less@V-$basic_string@.c)
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x1802C395C (--1_Init_once_completer@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  _QWORD *v6; // [rsp+40h] [rbp+8h]
  __int64 fPending; // [rsp+48h] [rbp+10h] BYREF

  fPending = a2;
  if ( !__std_init_once_begin_initialize(&InitOnce, 0, (PBOOL)&fPending, 0LL) )
    abort();
  if ( (_DWORD)fPending )
  {
    v4 = &InitOnce;
    v2 = operator new(0x20uLL);
    *v2 = 0LL;
    v2[2] = 0LL;
    v2[3] = 15LL;
    qword_180456510 = (__int64)v2;
    v3 = operator new(0x10uLL);
    qword_180456508 = (__int64)std::map<std::string,int>::map<std::string,int>(v3);
    v6 = operator new(0x10uLL);
    qword_180456468 = (__int64)std::map<std::string,int>::map<std::string,int>(v6);
    v5 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v4);
  }
}

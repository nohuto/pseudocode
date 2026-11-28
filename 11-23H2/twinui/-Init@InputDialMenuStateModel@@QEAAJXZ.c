/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180042A8C
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180042CE8 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180043014 (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ??0?$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z @ 0x180043114 (--0-$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x1800432F4 (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180100A4C (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  __int64 v2; // r9
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-20h]
  _BYTE v13[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x31u,
    "Init");
  std::make_shared<InputGlobalToolHandler>(v11);
  v2 = *(_QWORD *)v11;
  if ( !*(_QWORD *)v11 )
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 52LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v9,
      v11[0]);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(v11);
    return v7;
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = v12;
  v12 = v3;
  v4 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = v2;
  *(_QWORD *)v11 = v4;
  v5 = std::shared_ptr<InputGlobalToolHandler>::shared_ptr<InputGlobalToolHandler>(v13);
  v6 = AppCustomizedMenuMap::Initialize((char *)this + 8, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 56LL;
    goto LABEL_8;
  }
  *((_DWORD *)this + 318) = SHTaskPoolGetUniqueContext();
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return 0LL;
}

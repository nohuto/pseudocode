/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x18001F2A8
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x1800298C4 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x18001F36C (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ??0?$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z @ 0x18001FC40 (--0-$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18002152C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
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
  if ( *(_QWORD *)v11 )
  {
    v3 = (std::_Ref_count_base *)*((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = v12;
    v12 = v3;
    v4 = *((_QWORD *)this + 42);
    *((_QWORD *)this + 42) = v2;
    *(_QWORD *)v11 = v4;
    v5 = std::shared_ptr<InputGlobalToolHandler>::shared_ptr<InputGlobalToolHandler>(v13);
    v6 = AppCustomizedMenuMap::Initialize((char *)this + 8, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 316) = SHTaskPoolGetUniqueContext();
      v7 = 0;
      goto LABEL_4;
    }
    v9 = (unsigned int)v6;
    v10 = 56LL;
  }
  else
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 52LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v9,
    v11[0]);
LABEL_4:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v7;
}

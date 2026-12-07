/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 * Callees:
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ
 *     ??0?$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  __int64 v2; // r9
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rax
  __int64 *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12[2]; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-20h]
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    49,
    "Init");
  std::make_shared<InputGlobalToolHandler>(v12);
  v2 = *(_QWORD *)v12;
  if ( !*(_QWORD *)v12 )
  {
    v8 = -2147024882;
    v10 = 2147942414LL;
    v11 = 52LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v10);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v12);
    return v8;
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = v13;
  v13 = v3;
  v4 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = v2;
  *(_QWORD *)v12 = v4;
  v5 = std::shared_ptr<InputGlobalToolHandler>::shared_ptr<InputGlobalToolHandler>(v14, (__int64 *)this + 43);
  v6 = AppCustomizedMenuMap::Initialize((__int64 *)this + 1, v5);
  v8 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 56LL;
    goto LABEL_8;
  }
  *((_DWORD *)this + 318) = SHTaskPoolGetUniqueContext(v7);
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
  return 0LL;
}

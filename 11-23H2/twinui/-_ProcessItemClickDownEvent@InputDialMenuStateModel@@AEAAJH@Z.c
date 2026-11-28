/*
 * XREFs of ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A56F4
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180040770 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003EB08 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1802A0A44 (--$-0$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@AEAA@U-$integral_consta.c)
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A155C (--1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802A474C (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessItemClickDownEvent(HWND *this, int a2)
{
  DWORD v4; // edx
  int updated; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD v9[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::ProcessItemClickDownEventActivity(v9, a2);
  if ( *(_DWORD *)this != 4 )
    goto LABEL_7;
  updated = InputDialMenuStateModel::UpdateToolIndexOnClick(this, a2);
  v6 = updated;
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[39] + 48LL))(
                this[39],
                *((unsigned int *)this + 150));
    v6 = updated;
    if ( updated < 0 )
    {
      v7 = 989LL;
      goto LABEL_6;
    }
LABEL_7:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v9,
      v4);
    v6 = 0;
    goto LABEL_8;
  }
  v7 = 987LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)updated);
LABEL_8:
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::~ProcessItemClickDownEventActivity((InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *)v9);
  return v6;
}

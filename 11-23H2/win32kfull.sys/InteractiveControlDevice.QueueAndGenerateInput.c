/*
 * XREFs of ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callers:
 *     ?OnInputReport@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@PEAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??0InteractiveControlInput@@QEAA@PEAVInteractiveControlDevice@@@Z
 *     ??_GInteractiveControlInput@@QEAAPEAXI@Z
 *     ?DetermineMessageCreationFlags@InteractiveControlDevice@@QEAAIPEAVInteractiveControlInput@@0@Z
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 *     ?GetPreviousInputReport@InteractiveControlDevice@@QEAAHPEAU_LIST_ENTRY@@PEAPEAVInteractiveControlInput@@@Z
 *     ?ParseInputReport@InteractiveControlInput@@QEAAJPEAEK@Z
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?QueueInput@InteractiveControlDevice@@QEAAXPEAU_LIST_ENTRY@@PEAVInteractiveControlInput@@@Z
 *     ?UpdateInputTarget@InteractiveControlDevice@@QEAAPEAUtagWND@@I@Z
 */

__int64 __fastcall InteractiveControlDevice::QueueAndGenerateInput(
        InteractiveControlDevice *this,
        CHAR *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r15
  unsigned int v6; // edx
  struct InteractiveControlDevice **v7; // rbx
  unsigned int Messages; // edi
  unsigned __int8 *v10; // r13
  InteractiveControlInput *v11; // rax
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // r12d
  struct InteractiveControlInput *v19; // [rsp+90h] [rbp+48h] BYREF
  struct tagWND *updated; // [rsp+98h] [rbp+50h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+58h] BYREF
  const char *v22; // [rsp+A8h] [rbp+60h] BYREF

  v4 = *((unsigned __int16 *)this + 40);
  v6 = (unsigned int)a3 % *((unsigned __int16 *)this + 40);
  v7 = 0LL;
  Messages = 0;
  v19 = 0LL;
  if ( v6 )
  {
    Messages = -1073739509;
    if ( (unsigned int)dword_1C035A0E0 > 2 )
    {
      LODWORD(v21) = v4;
      v22 = "InteractiveControlDevice::QueueAndGenerateInput -> Invalid report length.";
      LODWORD(v19) = a3;
      LODWORD(updated) = -1073739509;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)this,
        byte_1C03238D9,
        a3,
        a4,
        (void **)&v22,
        (__int64)&updated,
        (__int64)&v19,
        (__int64)&v21);
    }
  }
  else
  {
    v10 = (unsigned __int8 *)&a2[(unsigned int)a3];
    if ( a2 < (CHAR *)v10 )
    {
      while ( 1 )
      {
        if ( !v7 )
        {
          v11 = (InteractiveControlInput *)Win32AllocPool(96LL, 1819440195LL);
          if ( !v11 )
          {
            return (unsigned int)-1073741670;
          }
          v7 = (struct InteractiveControlDevice **)InteractiveControlInput::InteractiveControlInput(v11, this);
          if ( !v7 )
          {
            return (unsigned int)-1073741670;
          }
        }
        v12 = InteractiveControlInput::ParseInputReport(v7, a2, v4);
        Messages = v12;
        if ( v12 < 0 )
        {
          break;
        }
        InteractiveControlDevice::GetPreviousInputReport(this, 0LL, (_LIST_ENTRY **)&v19);
        v15 = InteractiveControlDevice::DetermineMessageCreationFlags(this, v19, (struct InteractiveControlInput *)v7);
        v17 = v15;
        if ( v15 )
        {
          updated = InteractiveControlDevice::UpdateInputTarget(this, v15, v16);
          InteractiveControlDevice::PerformInputActions(this, (struct InteractiveControlInput *)v7, v17);
          InteractiveControlDevice::QueueInput(this, 0LL, (_LIST_ENTRY *)v7);
          if ( !*((_DWORD *)this + 91) )
          {
            Messages = InteractiveControlInput::GenerateMessages((__int64)v7, updated, *((_DWORD *)this + 16), v17);
          }
          v7 = 0LL;
        }
        a2 += v4;
        if ( a2 >= (CHAR *)v10 )
        {
          goto LABEL_18;
        }
      }
      if ( (unsigned int)dword_1C035A0E0 > 2 )
      {
        LODWORD(v21) = v12;
        v19 = (struct InteractiveControlInput *)"Function failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035A0E0,
          byte_1C0322F8E,
          v13,
          v14,
          (void **)&v19,
          (__int64)&v21);
      }
LABEL_18:
      if ( v7 )
      {
        InteractiveControlInput::`scalar deleting destructor'((InteractiveControlInput *)v7, 1);
      }
    }
  }
  return Messages;
}

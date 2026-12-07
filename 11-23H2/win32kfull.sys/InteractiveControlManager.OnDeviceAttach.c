/*
 * XREFs of ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0InteractiveControlDevice@@QEAA@XZ
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InsertDevice@InteractiveControlManager@@AEAAJPEAVInteractiveControlDevice@@@Z
 *     ?SetBackgroundAccessor@InteractiveControlDevice@@QEAAXPEAUtagWND@@I@Z
 *     ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 *     _tlgKeywordOn
 *     Feature_2360506683__private_IsEnabledDeviceUsage
 */

__int64 __fastcall InteractiveControlManager::OnDeviceAttach(
        InteractiveControlManager *this,
        struct RawInputManagerDeviceObject *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  InteractiveControlDevice *v7; // rax
  InteractiveControlDevice *v8; // r15
  int inserted; // ebx
  InteractiveControlDevice *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r14
  int IsEnabledDeviceUsage; // eax
  int v15; // r8d
  _DWORD *v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  if ( (unsigned int)dword_1C035A0E0 > 4 && tlgKeywordOn((__int64)&dword_1C035A0E0, 0LL) )
  {
    v22 = (__int64)a2 + 280;
    v23 = (__int64)"InteractiveControlManager::OnDeviceAttach entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapBuffer<_UNICODE_STRING>>(
      v4,
      byte_1C03232F1,
      v5,
      v6,
      (void **)&v23,
      (unsigned __int16 **)&v22);
  }
  v7 = (InteractiveControlDevice *)Win32AllocPoolZInit(400LL, 1819440195LL);
  v8 = v7;
  if ( !v7 )
  {
    inserted = -1073741670;
    goto LABEL_29;
  }
  v10 = InteractiveControlDevice::InteractiveControlDevice(v7);
  inserted = InteractiveControlDevice::Initialize(v10, (char *)a2);
  if ( inserted < 0 )
  {
    if ( (unsigned int)dword_1C035A0E0 <= 2 || !tlgKeywordOn((__int64)&dword_1C035A0E0, 0LL) )
    {
      goto LABEL_26;
    }
    goto LABEL_9;
  }
  inserted = InteractiveControlManager::InsertDevice(this, (void **)v10);
  if ( inserted >= 0 )
  {
    v13 = *((_QWORD *)a2 + 51);
    RIMUnlockExclusive(v13 + 104);
    InteractiveControlDevice::SetBackgroundAccessor(v10, *((struct tagWND **)this + 2), *((_DWORD *)this + 6));
    InteractiveControlDevice::SetFocus((__int64)v10, *(struct tagWND **)this, *((_DWORD *)this + 2), 1);
    if ( *((_DWORD *)this + 2) )
    {
      goto LABEL_25;
    }
    IsEnabledDeviceUsage = Feature_2360506683__private_IsEnabledDeviceUsage();
    v15 = *((_DWORD *)this + 7);
    v16 = (_DWORD *)((char *)this + 32);
    if ( IsEnabledDeviceUsage )
    {
      if ( (int)InteractiveControlDevice::SetComponentResolution((__int64)v10, STATUS_WAIT_3, v15, v16) < 0
        && (unsigned int)dword_1C035A0E0 > 2
        && tlgKeywordOn((__int64)&dword_1C035A0E0, 0LL) )
      {
        LODWORD(v22) = v18;
LABEL_24:
        v23 = (__int64)"Function failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035A0E0,
          byte_1C0322F8E,
          v17,
          v18,
          (void **)&v23,
          (__int64)&v22);
      }
    }
    else
    {
      inserted = InteractiveControlDevice::SetComponentResolution((__int64)v10, STATUS_WAIT_3, v15, v16);
      if ( inserted < 0 && (unsigned int)dword_1C035A0E0 > 2 && tlgKeywordOn((__int64)&dword_1C035A0E0, 0LL) )
      {
        LODWORD(v22) = inserted;
        goto LABEL_24;
      }
    }
LABEL_25:
    RIMLockExclusive(v13 + 104);
    if ( inserted >= 0 )
    {
      goto LABEL_29;
    }
    goto LABEL_26;
  }
  if ( (unsigned int)dword_1C035A0E0 <= 2 || !tlgKeywordOn((__int64)&dword_1C035A0E0, 0LL) )
  {
    goto LABEL_26;
  }
LABEL_9:
  v23 = (__int64)"Function failed.";
  LODWORD(v22) = inserted;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
    (__int64)&dword_1C035A0E0,
    byte_1C0322F8E,
    v11,
    v12,
    (void **)&v23,
    (__int64)&v22);
LABEL_26:
  if ( v10 )
  {
    InteractiveControlDevice::Deinitialize(v10);
  }
  Win32FreePool(v8);
LABEL_29:
  if ( (unsigned int)dword_1C035A0E0 > 4 && tlgKeywordOn((__int64)&dword_1C035A0E0, 0LL) )
  {
    LODWORD(v22) = inserted;
    v23 = (__int64)"InteractiveControlManager::OnDeviceAttach exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035A0E0,
      byte_1C0322F55,
      v19,
      v20,
      (void **)&v23,
      (__int64)&v22);
  }
  return (unsigned int)inserted;
}

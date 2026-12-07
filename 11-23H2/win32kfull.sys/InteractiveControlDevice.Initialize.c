/*
 * XREFs of ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??_GSimpleHapticsController@@QEAAPEAXI@Z
 *     ?BuildDeviceCapabilities@InteractiveControlParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEAVInteractiveControlDevice@@@Z
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?DeInitialize@SimpleHapticsController@@QEAAJXZ
 *     ?Initialize@SimpleHapticsController@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?InitializeWaveformOrdinalForDevice@InteractiveControlDevice@@QEAAJXZ
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     ?SetDevicePropertyData@SimpleHapticsController@@QEAAJPEBU_DEVPROPKEY@@KKKKPEAX@Z
 *     memset_0
 */

__int64 __fastcall InteractiveControlDevice::Initialize(InteractiveControlDevice *this, char *Object)
{
  __int64 v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // edx
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  SimpleHapticsController *v17; // rcx
  SimpleHapticsController *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  SimpleHapticsController *v27; // rcx
  const struct _DEVPROPKEY *v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  SimpleHapticsController *v31; // rcx
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int ObjectType; // [rsp+20h] [rbp-30h]
  unsigned int AccessMode; // [rsp+28h] [rbp-28h]
  __int64 v40[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v41; // [rsp+88h] [rbp+38h] BYREF
  size_t Size; // [rsp+90h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+48h] BYREF

  v2 = *((_QWORD *)Object + 51);
  Handle = 0LL;
  LODWORD(Size) = 0;
  v7 = RawInputManagerDeviceObjectReference((__int64)Object);
  if ( v7 >= 0 )
  {
    *(_QWORD *)this = Object;
    v9 = SGDGetUserSessionState(v6, v5, v8);
    v10 = *(_DWORD *)(v9 + 17164);
    *(_DWORD *)(v9 + 17164) = v10 + 1;
    *((_DWORD *)this + 2) = v10;
    v7 = ObOpenObjectByPointer(
           Object,
           0,
           0LL,
           3u,
           ExRawInputManagerObjectType,
           (unsigned __int16)(~(unsigned __int16)*((_DWORD *)Object + 64) & 0x2000) >> 13,
           &Handle);
    if ( v7 >= 0 )
    {
      v7 = RIMGetDevicePreparsedDataLockfree((__int64)Handle, 0LL, (__int64)&Size, 0LL);
      if ( v7 >= 0 )
      {
        v11 = (void *)Win32AllocPoolZInit((unsigned int)Size, 1819440195LL);
        *((_QWORD *)this + 32) = v11;
        if ( !v11 )
        {
LABEL_5:
          v7 = -1073741670;
          goto LABEL_22;
        }
        memset_0(v11, 0, (unsigned int)Size);
        v7 = RIMGetDevicePreparsedDataLockfree((__int64)Handle, *((_QWORD *)this + 32), (__int64)&Size, 0LL);
        if ( v7 >= 0 )
        {
          v12 = Win32AllocPool(96LL, 1667787091LL);
          if ( v12 )
          {
            *(_QWORD *)(v12 + 16) = 0LL;
            *(_QWORD *)(v12 + 24) = 0LL;
            *(_QWORD *)(v12 + 32) = 0LL;
            *(_QWORD *)(v12 + 56) = 0LL;
            *(_QWORD *)(v12 + 64) = 0LL;
            *(_WORD *)(v12 + 72) = 0;
            *(_DWORD *)(v12 + 76) = 0;
            *(_QWORD *)(v12 + 80) = 0LL;
            *(_DWORD *)(v12 + 88) = 0;
            *(_BYTE *)(v12 + 92) = 0;
            *(_QWORD *)(v12 + 8) = 0LL;
          }
          else
          {
            v12 = 0LL;
          }
          *((_QWORD *)this + 48) = v12;
          if ( !v12 )
          {
            goto LABEL_5;
          }
          v13 = v2 + 104;
          RIMUnlockExclusive(v13);
          v14 = SimpleHapticsController::Initialize(
                  *((SimpleHapticsController **)this + 48),
                  (struct _UNICODE_STRING *)(Object + 280));
          if ( v14 < 0 )
          {
            if ( (unsigned int)dword_1C035A0E0 > 4 )
            {
              LODWORD(v41) = v14;
              v40[0] = (__int64)"SimpleHapticsController->Initialize failed with.";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                (__int64)&dword_1C035A0E0,
                byte_1C0322F55,
                v15,
                v16,
                (void **)v40,
                (__int64)&v41);
            }
            v17 = (SimpleHapticsController *)*((_QWORD *)this + 48);
            if ( v17 )
            {
              SimpleHapticsController::DeInitialize(v17);
              v18 = (SimpleHapticsController *)*((_QWORD *)this + 48);
              if ( v18 )
              {
                SimpleHapticsController::`scalar deleting destructor'(v18);
              }
              *((_QWORD *)this + 48) = 0LL;
            }
          }
          v7 = InteractiveControlParser::BuildDeviceCapabilities(*((PHIDP_PREPARSED_DATA *)this + 32), this);
          if ( v7 < 0 )
          {
            goto LABEL_21;
          }
          if ( *((_DWORD *)this + 18) != 1 )
          {
            v7 = -1073741637;
LABEL_21:
            RIMLockExclusive(v13);
            goto LABEL_22;
          }
          if ( *((_QWORD *)this + 30) )
          {
            InteractiveControlDevice::CreateDeadzone(this);
          }
          if ( *((_DWORD *)InteractiveControlManager::Instance(v20, v19, v21) + 21) )
          {
            LODWORD(v41) = 235930369;
            UserSessionSwitchLeaveCrit(v24, v23, v25, v26);
            v27 = (SimpleHapticsController *)*((_QWORD *)this + 48);
            if ( v27 )
            {
              SimpleHapticsController::SendDeviceIOControl(v27, 0xB0191u, &v41, 4LL, 0LL, 0, 0LL);
            }
            EnterCrit(1LL, 0LL);
          }
          RIMLockExclusive(v13);
          if ( (*(_DWORD *)(*(_QWORD *)this + 256LL) & 0x2000) == 0 && *((_DWORD *)this + 18) == 1 )
          {
            v31 = (SimpleHapticsController *)*((_QWORD *)this + 48);
            if ( v31 )
            {
              v32 = SimpleHapticsController::SetDevicePropertyData(
                      v31,
                      v28,
                      v29,
                      v30,
                      ObjectType,
                      AccessMode,
                      (char *)this + 72);
              if ( v32 < 0 && (unsigned int)dword_1C035A0E0 > 2 )
              {
                LODWORD(v41) = v32;
                v40[0] = (__int64)"Function failed.";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1C035A0E0,
                  byte_1C0322F8E,
                  v33,
                  v34,
                  (void **)v40,
                  (__int64)&v41);
              }
            }
          }
          v35 = InteractiveControlDevice::InitializeWaveformOrdinalForDevice(this);
          v7 = v35;
          if ( v35 < 0 && (unsigned int)dword_1C035A0E0 > 2 )
          {
            LODWORD(v41) = v35;
            v40[0] = (__int64)"Function failed.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1C035A0E0,
              byte_1C0322F8E,
              v36,
              v37,
              (void **)v40,
              (__int64)&v41);
          }
        }
      }
    }
  }
LABEL_22:
  if ( Handle )
  {
    ObCloseHandle(Handle, 1);
  }
  if ( v7 < 0 )
  {
    InteractiveControlDevice::Deinitialize(this);
  }
  return (unsigned int)v7;
}

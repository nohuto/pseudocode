/*
 * XREFs of ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@55@Z
 *     ??0InkDevice@@QEAA@XZ
 *     ??_EInkDevice@@UEAAPEAXI@Z
 *     ?AddInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?Initialize@InkDevice@@UEAAJPEAURawInputManagerDeviceObject@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall InkProcessor::OnDeviceAttached(PULONG_PTR PushLock, struct RawInputManagerDeviceObject *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  InkDevice *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  InkDevice *v10; // rax
  InkDevice *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  PULONG_PTR *v16; // rdx
  unsigned __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h] BYREF
  const char *v24; // [rsp+60h] [rbp-19h] BYREF
  InkDevice *v25; // [rsp+68h] [rbp-11h] BYREF
  const char *v26; // [rsp+70h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v28; // [rsp+98h] [rbp+1Fh]
  int v29; // [rsp+A0h] [rbp+27h]
  int v30; // [rsp+A4h] [rbp+2Bh]

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  if ( *((_BYTE *)PushLock + 8) )
  {
    v7 = (InkDevice *)Win32AllocPoolZInit(168LL, 1349217865LL);
    if ( v7 && (v10 = InkDevice::InkDevice(v7, v8, v9), (v11 = v10) != 0LL) )
    {
      v12 = InkDevice::Initialize(v10, a2);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v16 = (PULONG_PTR *)PushLock[3];
        v17 = (unsigned __int64 *)((char *)v11 + 88);
        if ( *v16 != PushLock + 2 )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v11 + 12) = v16;
        *v17 = (unsigned __int64)(PushLock + 2);
        *v16 = v17;
        PushLock[3] = (unsigned __int64)v17;
        InkFeedbackServer::AddInkFeedbackProvider(
          (InkFeedbackServer *)(PushLock + 12),
          (InkDevice *)((char *)v11 + 32),
          v14,
          v15);
        if ( (unsigned int)dword_1C035A0A8 > 4 )
        {
          v24 = (const char *)a2;
          v26 = "Ink device attached";
          v23 = (__int64)v11 + 32;
          v25 = v11;
          LODWORD(v22) = v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v18,
            byte_1C0322E3D,
            v19,
            v20,
            (__int64)&v22,
            (void **)&v26,
            (__int64)&v25,
            (__int64)&v23,
            (__int64)&v24);
        }
      }
      else
      {
        if ( (unsigned int)dword_1C035A0A8 > 2 )
        {
          v23 = (__int64)a2;
          v24 = "Failed to initialize ink device";
          LODWORD(v22) = v12;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
            v13,
            byte_1C0322F06,
            v14,
            v15,
            (__int64)&v22,
            (void **)&v24,
            (__int64)&v23);
        }
        InkDevice::`vector deleting destructor'(v11, 1);
      }
    }
    else
    {
      v6 = -1073741801;
      if ( (unsigned int)dword_1C035A0A8 > 2 )
      {
        v30 = 0;
        v28 = &v22;
        LODWORD(v22) = -1073741801;
        v29 = 4;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C035A0A8,
          (unsigned __int8 *)dword_1C0321886,
          0LL,
          0LL,
          3u,
          &v27);
      }
    }
  }
  else
  {
    v6 = -1073741823;
    if ( (unsigned int)dword_1C035A0A8 > 2 )
    {
      LODWORD(v22) = -1073741823;
      v23 = (__int64)"Ink processor not enabled";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)&dword_1C035A0A8,
        byte_1C0322E0B,
        v4,
        v5,
        (__int64)&v22,
        (void **)&v23);
    }
  }
  if ( PushLock )
  {
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
  return v6;
}

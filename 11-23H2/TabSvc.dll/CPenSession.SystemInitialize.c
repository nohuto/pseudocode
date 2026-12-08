/*
 * XREFs of ?SystemInitialize@CPenSession@@QEAAHXZ
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     _tlgKeywordOn
 *     WPP_SF_sD
 *     WPP_SF_sl
 */

_BOOL8 __fastcall CPenSession::SystemInitialize(CPenSession *this)
{
  signed int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  HANDLE EventInSession; // rax
  signed int LastError; // eax
  __int64 v7; // r8
  HANDLE v8; // rax
  signed int v9; // eax
  __int64 v10; // r8
  HANDLE v11; // rax
  signed int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-18h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    LODWORD(v14) = *((_DWORD *)this + 1);
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      "PENSERVICE_CPenSession::SystemInitialize");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_18003692B);
  }
  if ( !*((_QWORD *)this + 4) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
    {
      v2 = -2147467259;
LABEL_31:
      Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(&SecurityDescriptor);
      goto LABEL_32;
    }
    EventInSession = CreateEventInSession(
                       *((_DWORD *)this + 1),
                       L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2",
                       v4,
                       0,
                       v14,
                       SecurityDescriptor);
    *((_QWORD *)this + 4) = EventInSession;
    if ( !EventInSession )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v2 < 0 )
      {
        goto LABEL_31;
      }
    }
    Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(&SecurityDescriptor);
  }
  if ( !*((_QWORD *)this + 7) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
    {
      v2 = -2147467259;
      goto LABEL_31;
    }
    v8 = CreateEventInSession(
           *((_DWORD *)this + 1),
           L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl",
           v7,
           0,
           v14,
           SecurityDescriptor);
    *((_QWORD *)this + 7) = v8;
    if ( v8 )
    {
      v2 = 0;
    }
    else
    {
      v9 = GetLastError();
      v2 = v9;
      if ( v9 > 0 )
      {
        v2 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( v2 < 0 )
      {
        goto LABEL_31;
      }
    }
    Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(&SecurityDescriptor);
  }
  if ( !*((_QWORD *)this + 5) )
  {
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      v11 = CreateEventInSession(
              *((_DWORD *)this + 1),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request3",
              v10,
              0,
              v14,
              SecurityDescriptor);
      *((_QWORD *)this + 5) = v11;
      if ( v11 )
      {
        v2 = 0;
      }
      else
      {
        v12 = GetLastError();
        v2 = v12;
        if ( v12 > 0 )
        {
          v2 = (unsigned __int16)v12 | 0x80070000;
        }
      }
    }
    else
    {
      v2 = -2147467259;
    }
    goto LABEL_31;
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    LODWORD(v14) = v2;
    WPP_SF_sD(
      WPP_GLOBAL_Control->Logger,
      0xEu,
      (__int64)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      "PENSERVICE_CPenSession::SystemInitialize",
      v14);
  }
  return v2 >= 0;
}

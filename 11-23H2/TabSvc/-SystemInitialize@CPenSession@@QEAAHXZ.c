/*
 * XREFs of ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A250
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180003AD0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x180017D68 (--1-$Scope@PEAGV-$ScopedLocalPolicy@PEAG@@@@QEAA@XZ.c)
 *     WPP_SF_sD @ 0x180020434 (WPP_SF_sD.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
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
  int v14; // [rsp+20h] [rbp-18h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      13,
      (unsigned int)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      *((_DWORD *)this + 1));
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      (int)&unk_18003692B);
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
        v2 = (unsigned __int16)LastError | 0x80070000;
      if ( v2 < 0 )
        goto LABEL_31;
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
        v2 = (unsigned __int16)v9 | 0x80070000;
      if ( v2 < 0 )
        goto LABEL_31;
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
          v2 = (unsigned __int16)v12 | 0x80070000;
      }
    }
    else
    {
      v2 = -2147467259;
    }
    goto LABEL_31;
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sD(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      14,
      (unsigned int)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      v2);
  return v2 >= 0;
}

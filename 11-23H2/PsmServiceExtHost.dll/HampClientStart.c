/*
 * XREFs of ?HampClientStart@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAT_RM_SID@@PEAXKKPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 * Callers:
 *     ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientSerializeActivities@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 *     ?HampClientTypeReceivesCallbacks@@YAKW4_HAM_CLIENT_TYPE@@@Z
 *     ?HampClientValidateTokens@@YAJPEAX0@Z
 *     ?RmpSystemDuplicateHandle@@YAJPEAXKPEAPEAX@Z
 *     ?RmpSystemOpenProcess@@YAJPEAPEAXKK@Z
 *     _tlgKeywordOn
 *     CemRcObjectDereference
 *     RmpWnfAllocateAndInitializePendingCallbackList
 *     RmpWnfCreateStateNameForClient
 */

__int64 __fastcall HampClientStart(
        struct _HAM_CLIENT_CONTEXT *a1,
        PSID a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        struct _HAM_CLIENT_CONNECTION_PARAMETERS *a6)
{
  int v10; // r13d
  __int64 v11; // rdx
  int StateNameForClient; // ebx
  int v13; // esi
  __int64 v14; // rdx
  HANDLE *v15; // r14
  void *v16; // rdx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  ULONG v21; // esi
  int v22; // r8d
  void *v23; // rcx
  struct _HAM_CLIENT_CONNECTION_PARAMETERS *v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  bool v28; // cf
  int v29; // eax
  _TP_TIMER *v30; // rcx
  int v32; // [rsp+30h] [rbp-38h] BYREF
  int v33[3]; // [rsp+34h] [rbp-34h] BYREF
  int CompareAddress; // [rsp+70h] [rbp+8h] BYREF

  v10 = 0;
  HampClientAcquireLockExclusive((_RTL_SRWLOCK *)a1, (__int64)a2);
  if ( *((_DWORD *)a1 + 50) )
  {
    if ( WaitForSingleObject(*((HANDLE *)a1 + 24), 0) )
    {
      StateNameForClient = -1073741504;
      v13 = 256;
LABEL_42:
      HampClientReleaseLockExclusive(a1, v11);
      if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
      {
        v32 = v13;
        v33[0] = StateNameForClient;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v25,
          byte_1800C2C40,
          v26,
          v27,
          (__int64)v33,
          (__int64)&v32);
      }
      return (unsigned int)StateNameForClient;
    }
    CompareAddress = *((_DWORD *)a1 + 54);
    do
    {
      HampClientReleaseLockExclusive(a1, v11);
      RtlWaitOnAddress((char *)a1 + 216, &CompareAddress, 4uLL, 0LL);
      HampClientAcquireLockExclusive((_RTL_SRWLOCK *)a1, v14);
    }
    while ( *((_DWORD *)a1 + 54) == CompareAddress );
    if ( *((_DWORD *)a1 + 50) )
    {
      StateNameForClient = -1073741504;
      v13 = 512;
      goto LABEL_42;
    }
  }
  if ( *((_DWORD *)a1 + 40) != a5 )
  {
    StateNameForClient = -1073741504;
    v13 = 768;
    goto LABEL_42;
  }
  v15 = (HANDLE *)((char *)a1 + 184);
  v16 = (void *)*((_QWORD *)a1 + 23);
  if ( v16 )
  {
    StateNameForClient = HampClientValidateTokens(a3, v16);
    if ( StateNameForClient < 0 )
    {
      v13 = 1024;
      goto LABEL_42;
    }
  }
  if ( !HampClientTypeReceivesCallbacks(*((_BYTE *)a1 + 164)) || (*((_BYTE *)a1 + 144) & 1) != 0 )
  {
    goto LABEL_28;
  }
  if ( !v17 || (v18 = v17 - 1) == 0 )
  {
LABEL_22:
    v21 = 64;
    goto LABEL_23;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 == 3 )
      {
        v21 = 544;
LABEL_23:
        v22 = 0;
        goto LABEL_24;
      }
LABEL_28:
      v21 = 0;
      goto LABEL_29;
    }
    goto LABEL_22;
  }
  v21 = 64;
  v22 = 1;
LABEL_24:
  StateNameForClient = RmpWnfCreateStateNameForClient(a2, v21, v22, (struct _WNF_STATE_NAME *)a1 + 15);
  if ( StateNameForClient < 0 )
  {
    v13 = 1280;
    goto LABEL_42;
  }
  StateNameForClient = RmpWnfAllocateAndInitializePendingCallbackList((_RTL_SRWLOCK **)a1 + 16);
  if ( StateNameForClient < 0 )
  {
    v13 = 1536;
    goto LABEL_42;
  }
LABEL_29:
  if ( *v15 )
  {
    NtClose(*v15);
  }
  if ( a3 )
  {
    StateNameForClient = RmpSystemDuplicateHandle(a3, 8u, (PHANDLE)a1 + 23);
    if ( StateNameForClient < 0 )
    {
      v13 = 1792;
      goto LABEL_42;
    }
  }
  v23 = (void *)*((_QWORD *)a1 + 24);
  if ( v23 )
  {
    NtClose(v23);
  }
  if ( a4 )
  {
    StateNameForClient = RmpSystemOpenProcess((void **)a1 + 24, 0x101000u, a4);
    if ( StateNameForClient < 0 )
    {
      v13 = 2048;
      goto LABEL_42;
    }
  }
  v24 = a6;
  if ( !*((_BYTE *)a1 + 164) )
  {
    StateNameForClient = HampClientSerializeActivities(a1, a6);
    if ( StateNameForClient < 0 )
    {
      v13 = 2304;
      goto LABEL_42;
    }
  }
  v28 = *((_WORD *)a1 + 110) != 0;
  *((_DWORD *)a1 + 44) = a4;
  *((_DWORD *)a1 + 50) = 2 - v28;
  v29 = *((_DWORD *)a1 + 36);
  if ( (v29 & 2) != 0 )
  {
    v10 = 1;
    *((_DWORD *)a1 + 36) = v29 & 0xFFFFFFFD;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( v24 && v21 )
  {
    *((_QWORD *)v24 + 3) = *((_QWORD *)a1 + 15);
  }
  HampClientReleaseLockExclusive(a1, v11);
  v30 = (_TP_TIMER *)*((_QWORD *)a1 + 26);
  if ( v30 )
  {
    TpWaitForTimer(v30, 1u);
  }
  StateNameForClient = 0;
  if ( v10 )
  {
    CemRcObjectDereference(a1);
  }
  return (unsigned int)StateNameForClient;
}

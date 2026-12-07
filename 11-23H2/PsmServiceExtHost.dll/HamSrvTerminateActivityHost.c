/*
 * XREFs of ?HamSrvTerminateActivityHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 * Callers:
 *     ?HampInProcTerminateActivityHost@@YAJPEAX_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     HamRpcSrvTerminateActivityHost
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@34433@Z
 *     ?HampActFindForClient@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampActTerminate@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HamSrvAreTerminateParametersValid@@YAKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvTerminateActivityHost(
        _RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        unsigned int a3,
        int a4,
        __int64 *a5,
        int a6,
        int a7)
{
  __int64 v7; // rdi
  __int64 v11; // rdx
  int v12; // ebx
  unsigned int v13; // eax
  bool v14; // zf
  struct _HAM_ACTIVITY *v15; // rax
  struct _HAM_ACTIVITY *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _BYTE v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+78h] [rbp-88h] BYREF
  int v26; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[144]; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+120h] [rbp+20h] BYREF

  v7 = 0LL;
  v24 = a2;
  v22 = a4;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0F00,
      0LL,
      0LL,
      2u,
      &v30);
  }
  if ( a5 )
  {
    v23 = *a5;
  }
  else
  {
    v23 = 0LL;
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v29);
  if ( !HampClientIsActive(a1, v11) )
  {
    v12 = -1073741661;
    goto LABEL_25;
  }
  if ( !HamSrvAreTerminateParametersValid(a3, a4, a5) )
  {
    v12 = -1073741811;
    goto LABEL_25;
  }
  if ( a3 != 2 )
  {
    v14 = a6 == 0;
LABEL_15:
    if ( !v14 )
    {
      v12 = -1073741776;
      goto LABEL_25;
    }
    goto LABEL_18;
  }
  v13 = a4 & 0xFFFFFF00;
  if ( (a4 & 0xFFFFFF00) != 0x100 && v13 != 3328 )
  {
    v14 = v13 == 5120;
    goto LABEL_15;
  }
LABEL_18:
  if ( (a7 & 1) == a7 )
  {
    v15 = HampActFindForClient((struct _HAM_CLIENT_CONTEXT *)a1, v24);
    v16 = v15;
    if ( v15 )
    {
      v12 = HampActTerminate((__int64)v15, a3, a4, a5, a6, a7);
      if ( v12 >= 0 )
      {
        v12 = 0;
      }
      CemRcObjectDereference(v16);
    }
    else
    {
      v12 = -1073741275;
    }
  }
  else
  {
    v12 = -1073741580;
  }
LABEL_25:
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v25 = a7;
    v26 = a6;
    if ( a5 )
    {
      v7 = *a5;
    }
    v28 = v23;
    v27 = v7;
    v21[0] = a3;
    LODWORD(v23) = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v17,
      byte_1800C0377,
      v18,
      v19,
      (__int64)&v23,
      (__int64)&v24,
      (__int64)v21,
      (__int64)&v22,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25);
  }
  return (unsigned int)v12;
}

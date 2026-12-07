/*
 * XREFs of ?HamRmHostLogRundownEvents@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampPkgLogRundownEvents@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U3@U4@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@656333333@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@44465@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     _tlgKeywordOn
 */

void __fastcall HamRmHostLogRundownEvents(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  struct _HAM_ACTIVITY *i; // rax
  struct _HAM_ACTIVITY *v7; // rdi
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rcx
  char v14; // al
  int v15; // [rsp+A0h] [rbp-19h] BYREF
  int v16; // [rsp+A4h] [rbp-15h] BYREF
  int v17; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+7h] BYREF
  unsigned __int16 *v21; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+1Fh] BYREF
  const unsigned __int16 *v24; // [rsp+E0h] [rbp+27h] BYREF
  const unsigned __int16 *v25; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v26; // [rsp+F0h] [rbp+37h] BYREF
  _QWORD v27[3]; // [rsp+F8h] [rbp+3Fh] BYREF
  char v28; // [rsp+120h] [rbp+67h] BYREF
  char v29; // [rsp+128h] [rbp+6Fh] BYREF
  int v30; // [rsp+130h] [rbp+77h] BYREF
  int v31; // [rsp+138h] [rbp+7Fh] BYREF

  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
  RmHamHostGetCurrentState(a1, (union _RM_OPTIMIZATION_STATE *)&v17, (union _RM_OPTIMIZATION_STATE *)&v31);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v5 = (unsigned int)(v2 + 24);
    v19 = *((_QWORD *)a1 + 102);
    v28 = *((_BYTE *)a1 + 664);
    v30 = *((_DWORD *)a1 + 164);
    LODWORD(v18) = v31;
    v15 = v17;
    v29 = *((_BYTE *)a1 + 592);
    if ( a1 )
    {
      v5 = (__int64)a1 - 32;
    }
    v20 = *(_QWORD *)v5;
    v16 = *((_DWORD *)a1 + 140);
    v21 = (unsigned __int16 *)((char *)a1 + 24);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v5,
      byte_1800BF72F,
      v3,
      v4,
      &v21,
      (__int64)&v16,
      (__int64)&v20,
      (__int64)&v29,
      (__int64)&v15,
      (__int64)&v18,
      (__int64)&v30,
      (__int64)&v28,
      (__int64)&v19);
  }
  for ( i = HampHostGetFirstActivity(a1); ; i = HampHostGetNextActivity(v7) )
  {
    v7 = i;
    if ( !i )
    {
      break;
    }
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
    {
      v13 = (unsigned int)(v8 + 24);
      v21 = (unsigned __int16 *)*((_QWORD *)v7 + 50);
      v20 = *((_QWORD *)v7 + 49);
      v22 = *((_QWORD *)v7 + 64);
      v14 = *((_BYTE *)v7 + 552) & 1;
      v19 = v9;
      v28 = v14;
      v16 = *((_DWORD *)v7 + 106);
      v29 = *((_BYTE *)v7 + 563);
      v15 = *((_DWORD *)v7 + 28);
      v24 = (const unsigned __int16 *)((char *)v7 + 252);
      v25 = (const unsigned __int16 *)((char *)v7 + 124);
      if ( a1 )
      {
        v13 = (__int64)a1 - 32;
      }
      v18 = v12;
      v23 = v11;
      LOBYTE(v30) = v10;
      v26 = *(_QWORD *)v13;
      v27[0] = *((_QWORD *)v7 + 5);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v13,
        byte_1800BF2D7,
        v9,
        v10,
        (__int64)v27,
        (__int64)&v26,
        &v25,
        &v24,
        (__int64)&v15,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v16,
        (__int64)&v28,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v18,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v21);
    }
  }
  HampHostReleaseLockExclusiveEx(a1);
  RmHamHostActOnProcesses(
    (struct _RM_ACTIVITY_HOST *)(((unsigned __int64)a1 - 64) & -(__int64)(a1 != 0LL)),
    0,
    1,
    (int (*)(struct _RM_ACTIVITY_HOST *, void *, unsigned int, void *))HampHostLogProcess,
    0LL);
}

/*
 * XREFs of CrmRegistrationRemoveActivity
 * Callers:
 *     CrmRegistrationCleanup
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityDereference
 */

char __fastcall CrmRegistrationRemoveActivity(PRTL_SRWLOCK SRWLock, WNF_STATE_NAME *a2, int a3)
{
  ULONGLONG Value; // rax
  WNF_STATE_NAME **v7; // rcx
  ULONG v9; // [rsp+30h] [rbp-29h] BYREF
  PVOID Ptr; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-19h] BYREF
  UUID *v12; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  PVOID *p_Ptr; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+7Ch] [rbp+23h]
  ULONG *v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]
  int v20; // [rsp+8Ch] [rbp+33h]

  if ( !a3 )
  {
    RtlAcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  }
  Value = a2->Value;
  if ( *(WNF_STATE_NAME **)(a2->Value + 8) != a2 || (v7 = (WNF_STATE_NAME **)a2[1].Value, *v7 != a2) )
  {
    __fastfail(3u);
  }
  *v7 = (WNF_STATE_NAME *)Value;
  *(_QWORD *)(Value + 8) = v7;
  if ( !a3 )
  {
    LODWORD(SRWLock[1].Ptr) = 0;
    RtlReleaseSRWLockExclusive(SRWLock);
  }
  a2[1].Value = (ULONGLONG)a2;
  a2->Value = (ULONGLONG)a2;
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 2) != 0 && (qword_1800DB268 & 2) == qword_1800DB268 )
  {
    v14 = 0;
    v17 = 0;
    v20 = 0;
    v12 = &Uuid;
    Ptr = SRWLock[2].Ptr;
    p_Ptr = &Ptr;
    v9 = a2[8].Data[1];
    v18 = &v9;
    v13 = 16;
    v16 = 8;
    v19 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BED86,
      0LL,
      0LL,
      5u,
      &v11);
  }
  return CrmActivityDereference(a2);
}

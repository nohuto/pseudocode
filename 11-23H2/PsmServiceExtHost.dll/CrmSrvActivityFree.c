/*
 * XREFs of CrmSrvActivityFree
 * Callers:
 *     CrmpInProcActivityFree
 *     CrmRpcSrvActivityFree
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 */

void __fastcall CrmSrvActivityFree(__int64 a1, __int64 a2)
{
  int v4; // esi
  WNF_STATE_NAME *i; // rbx
  ULONGLONG Value; // rcx
  WNF_STATE_NAME **v7; // rax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  signed __int64 v11; // rax
  signed __int64 v12; // rax
  int v13; // ebx
  int v14; // eax
  ULONG v15; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+58h] [rbp-B0h] BYREF
  UUID *v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  int *v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  int v27; // [rsp+A0h] [rbp-68h]
  int v28; // [rsp+A4h] [rbp-64h]
  int *v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  __int64 *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  int *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+D8h] [rbp-30h] BYREF
  UUID *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  __int64 *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  ULONG *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+128h] [rbp+20h] BYREF
  UUID *v43; // [rsp+148h] [rbp+40h]
  __int64 v44; // [rsp+150h] [rbp+48h]

  v4 = 1303;
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 1) != 0 && (qword_1800DB268 & 1) == qword_1800DB268 )
  {
    v43 = &Uuid;
    v44 = 16LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BE8B2,
      0LL,
      0LL,
      3u,
      &v42);
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  *(_DWORD *)(a2 + 8) = GetCurrentThreadId();
  for ( i = *(WNF_STATE_NAME **)(a2 + 56); ; i = (WNF_STATE_NAME *)i->Value )
  {
    if ( i == (WNF_STATE_NAME *)(a2 + 56) )
    {
      goto LABEL_31;
    }
    if ( i[7].Value == a1 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&i[2]) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( !i )
  {
LABEL_31:
    *(_DWORD *)(a2 + 8) = 0;
    v13 = -1073741811;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
    goto LABEL_17;
  }
  Value = i->Value;
  v4 = i[8].Data[0];
  if ( *(WNF_STATE_NAME **)(i->Value + 8) != i || (v7 = (WNF_STATE_NAME **)i[1].Value, *v7 != i) )
  {
    __fastfail(3u);
  }
  *v7 = (WNF_STATE_NAME *)Value;
  *(_QWORD *)(Value + 8) = v7;
  i[1].Value = (ULONGLONG)i;
  i->Value = (ULONGLONG)i;
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 2) != 0 && (qword_1800DB268 & 2) == qword_1800DB268 )
  {
    v37 = 16LL;
    v36 = &Uuid;
    v19 = *(_QWORD *)(a2 + 16);
    v39 = 8LL;
    v38 = &v19;
    v15 = i[8].Data[1];
    v40 = &v15;
    v41 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BED86,
      0LL,
      0LL,
      5u,
      &v35);
  }
  v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)&i[2], 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( v9 )
  {
    if ( v10 )
    {
      __fastfail(0xEu);
    }
    CrmActivityCleanup(i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
  }
  *(_DWORD *)(a2 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)&i[2], 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v11 <= 1;
  v12 = v11 - 1;
  if ( v9 )
  {
    if ( v12 )
    {
      __fastfail(0xEu);
    }
    CrmActivityCleanup(i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
  }
  v13 = 0;
LABEL_17:
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 1) != 0 && (qword_1800DB268 & 1) == qword_1800DB268 )
  {
    v23 = 16LL;
    v22 = &Uuid;
    v16 = *(_DWORD *)(a2 + 24);
    v32 = 8LL;
    v24 = &v16;
    v25 = 4LL;
    v26 = a2 + 72;
    v14 = *(unsigned __int8 *)(a2 + 73);
    v28 = 0;
    v17 = v4;
    v30 = 4LL;
    v20 = a1;
    v27 = 4 * v14 + 8;
    v29 = &v17;
    v31 = &v20;
    v33 = &v18;
    v18 = v13;
    v34 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BE425,
      0LL,
      0LL,
      8u,
      &v21);
  }
}

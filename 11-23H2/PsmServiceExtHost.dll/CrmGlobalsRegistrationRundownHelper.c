/*
 * XREFs of CrmGlobalsRegistrationRundownHelper
 * Callers:
 *     CrmGlobalsRundown
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmLogActivityUpdate
 */

__int64 __fastcall CrmGlobalsRegistrationRundownHelper(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 *i; // rdi
  __int64 v5; // rax
  _QWORD v6[2]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+90h] [rbp-70h] BYREF
  __int64 v8; // [rsp+B0h] [rbp-50h]
  int v9; // [rsp+B8h] [rbp-48h]
  int v10; // [rsp+BCh] [rbp-44h]
  _QWORD *v11; // [rsp+C0h] [rbp-40h]
  int v12; // [rsp+C8h] [rbp-38h]
  int v13; // [rsp+CCh] [rbp-34h]
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+D0h] [rbp-30h] BYREF
  UUID *v15; // [rsp+F0h] [rbp-10h]
  int v16; // [rsp+F8h] [rbp-8h]
  int v17; // [rsp+FCh] [rbp-4h]
  _QWORD *v18; // [rsp+100h] [rbp+0h]
  int v19; // [rsp+108h] [rbp+8h]
  int v20; // [rsp+10Ch] [rbp+Ch]

  v1 = a1 - 32;
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 2LL) )
  {
    v5 = *(_QWORD *)(v1 + 16);
    v10 = 0;
    v13 = 0;
    v6[0] = v5;
    v11 = v6;
    v8 = v2;
    v9 = 16;
    v12 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BEB56,
      0LL,
      0LL,
      4u,
      &v7);
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)v1);
  for ( i = *(__int64 **)(v1 + 56); i != (__int64 *)(v1 + 56); i = (__int64 *)*i )
  {
    CrmLogActivityUpdate(
      i[7],
      *((_DWORD *)i + 17),
      *(_QWORD *)(v1 + 16),
      0,
      0,
      0,
      3,
      3,
      *((_DWORD *)i + 25),
      *((_DWORD *)i + 25),
      *((_DWORD *)i + 26),
      *((_DWORD *)i + 26),
      0,
      i[17],
      *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    i[17] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)v1);
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 2LL) )
  {
    v17 = 0;
    v20 = 0;
    v15 = &Uuid;
    v6[0] = *(_QWORD *)(v1 + 16);
    v16 = 16;
    v18 = v6;
    v19 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BEE27,
      0LL,
      0LL,
      4u,
      &v14);
  }
  return 0LL;
}

/*
 * XREFs of CrmSrvActivityAllocate
 * Callers:
 *     CrmpInProcActivityAllocate
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityDereference
 *     CrmRegistrationCreateActivity
 *     CrmVerifyActivityId
 *     CrmVerifyPolicyConfiguration
 */

__int64 __fastcall CrmSrvActivityAllocate(
        ULONGLONG *a1,
        __int64 a2,
        unsigned int a3,
        int *a4,
        unsigned __int16 *a5,
        ULONGLONG *a6)
{
  ULONGLONG Value; // r14
  __int64 v11; // r8
  int v12; // ebx
  int v13; // eax
  WNF_STATE_NAME *v14; // rcx
  int v15; // edx
  int v16; // eax
  int v17; // r10d
  WNF_STATE_NAME *v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  ULONGLONG v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h]
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+50h] [rbp-B0h] BYREF
  UUID *v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  int *v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+8Ch] [rbp-74h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+9Ch] [rbp-64h]
  unsigned int *v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+ACh] [rbp-54h]
  ULONGLONG *v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  char v40[16]; // [rsp+C0h] [rbp-40h] BYREF
  WNF_STATE_NAME **v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ch] [rbp+Ch]

  v19 = 0LL;
  Value = -1LL;
  v23 = a5;
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 1LL) )
  {
    v47 = 0;
    v45 = v11;
    v46 = 16;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BE1C0,
      0LL,
      0LL,
      3u,
      &v44);
  }
  v12 = CrmVerifyActivityId(*(_DWORD *)(a2 + 24), a3);
  if ( v12 >= 0 )
  {
    v12 = CrmVerifyPolicyConfiguration(a3, a4);
    if ( v12 >= 0 )
    {
      v13 = CrmRegistrationCreateActivity((PRTL_SRWLOCK)a2, a3, a4, &v19);
      v14 = v19;
      v12 = v13;
      if ( v13 >= 0 )
      {
        Value = v19[7].Value;
        v12 = 0;
        *a1 = Value;
        *a6 = v14[18].Value;
      }
      if ( v14 )
      {
        CrmActivityDereference(v14);
      }
    }
  }
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 1LL) )
  {
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    v25 = &Uuid;
    v20 = *(_DWORD *)(a2 + 24);
    v28 = &v20;
    v31 = a2 + 72;
    v16 = *(unsigned __int8 *)(a2 + 73);
    v26 = 16;
    v29 = v15 + 3;
    v21 = a3;
    v35 = v15 + 3;
    v32 = 4 * v16 + 8;
    v34 = &v21;
    v37 = &v22;
    v22 = Value;
    v38 = 8;
    tlgCreate1Sz_wchar_t((__int64)v40, v23);
    v43 = 0;
    v41 = &v19;
    LODWORD(v19) = v12;
    v42 = v17;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BE3A8,
      0LL,
      0LL,
      9u,
      &v24);
  }
  return (unsigned int)v12;
}

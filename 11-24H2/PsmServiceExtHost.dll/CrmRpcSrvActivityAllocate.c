/*
 * XREFs of CrmRpcSrvActivityAllocate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmRegistrationCreateActivity
 */

__int64 __fastcall CrmRpcSrvActivityAllocate(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        const wchar_t *a5,
        _QWORD *a6)
{
  __int64 v7; // r12
  int v11; // ebx
  unsigned __int64 *v12; // rax
  unsigned __int64 v13; // xmm0_8
  int v14; // eax
  int v15; // ebx
  int v17; // eax
  int Activity; // eax
  PVOID v19; // rcx
  signed __int64 v20; // rax
  bool v21; // cc
  signed __int64 v22; // rax
  int v23; // ecx
  unsigned int i; // edx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  const wchar_t *v28; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+60h] [rbp-A0h]
  _DWORD Key[6]; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+80h] [rbp-80h] BYREF
  UUID *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  int *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+CCh] [rbp-34h]
  unsigned int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  char v46[16]; // [rsp+F0h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+110h] [rbp+10h] BYREF
  UUID *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]

  v7 = -1LL;
  v28 = a5;
  P = 0LL;
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 && (qword_1800E9300 & 1) == qword_1800E9300 )
  {
    v50 = &Uuid;
    v51 = 16LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D2AFF, 0LL, 0LL, 3u, &v49);
  }
  v11 = *(_DWORD *)(a2 + 24);
  if ( v11 >= 309 || a3 > 0x640 || (v11 == 307) != (a3 == 1301) )
  {
    goto LABEL_13;
  }
  Key[2] = 0;
  v31 = 0LL;
  v32 = 0;
  Key[0] = v11;
  Key[1] = a3;
  v12 = (unsigned __int64 *)bsearch(
                              Key,
                              &CrmActivityToPolicyTable,
                              0x5DuLL,
                              0xCuLL,
                              (_CoreCrtNonSecureSearchSortCompareFunction)CrmActivityPolicyTableCompare);
  if ( !v12 )
  {
    if ( (unsigned int)(v11 - 9) > 0x7C || a3 - 301 > 0x7C )
    {
      goto LABEL_13;
    }
    v31 = __PAIR64__(a3, v11);
    v12 = &v31;
    v32 = 17;
  }
  v13 = *v12;
  v14 = *((_DWORD *)v12 + 2);
  v29 = v13;
  v30 = v14;
  if ( (_DWORD)v13 != v11 )
  {
LABEL_13:
    v15 = -1073741811;
    goto LABEL_14;
  }
  if ( a3 == 1301 )
  {
    if ( !a4 )
    {
      goto LABEL_13;
    }
    v23 = 0;
    for ( i = 0; i < 8; ++i )
    {
      if ( *(_DWORD *)(a4 + 4LL * i) >= 3u )
      {
        goto LABEL_13;
      }
      if ( *(_DWORD *)(a4 + 4LL * i) != 2 )
      {
        v23 = 1;
      }
    }
    if ( !v23 )
    {
      goto LABEL_13;
    }
  }
  else if ( a4 )
  {
    goto LABEL_13;
  }
  Activity = CrmRegistrationCreateActivity((PRTL_SRWLOCK)a2, a3, a4, (__int64 *)&P);
  v19 = P;
  v15 = Activity;
  if ( Activity >= 0 )
  {
    v7 = *((_QWORD *)P + 7);
    v15 = 0;
    *a1 = v7;
    *a6 = *((_QWORD *)v19 + 18);
  }
  if ( v19 )
  {
    v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 2, 0xFFFFFFFFFFFFFFFFuLL);
    v21 = v20 <= 1;
    v22 = v20 - 1;
    if ( v21 )
    {
      if ( v22 )
      {
        __fastfail(0xEu);
      }
      CrmActivityCleanup((__int64)P);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
  }
LABEL_14:
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 && (qword_1800E9300 & 1) == qword_1800E9300 )
  {
    v35 = &Uuid;
    v26 = *(_DWORD *)(a2 + 24);
    v37 = &v26;
    v39 = a2 + 72;
    v17 = *(unsigned __int8 *)(a2 + 73);
    v36 = 16LL;
    v38 = 4LL;
    v41 = 0;
    v27 = a3;
    v40 = 4 * v17 + 8;
    v42 = &v27;
    v44 = &v31;
    v43 = 4LL;
    v31 = v7;
    v45 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v46, v28);
    LODWORD(P) = v15;
    p_P = &P;
    v48 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D2D94, 0LL, 0LL, 9u, &v34, P);
  }
  if ( v15 >= 0 )
  {
    return 0;
  }
  return (unsigned int)v15;
}

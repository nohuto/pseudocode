/*
 * XREFs of CrmRpcSrvActivityFree
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmActivityDereference
 *     CrmLogSrvActivityFreeStart
 */

__int64 __fastcall CrmRpcSrvActivityFree(__int64 a1, __int64 a2)
{
  int v4; // esi
  volatile signed __int64 *i; // rbx
  volatile signed __int64 v6; // rcx
  volatile signed __int64 **v7; // rax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  int v11; // ebx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+50h] [rbp-B0h] BYREF
  UUID *v21; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  char *v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+9Ch] [rbp-64h]
  int *v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+ACh] [rbp-54h]
  __int64 *v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+BCh] [rbp-44h]
  int *v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+CCh] [rbp-34h]
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+D0h] [rbp-30h] BYREF
  UUID *v40; // [rsp+F0h] [rbp-10h]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]
  __int64 *v43; // [rsp+100h] [rbp+0h]
  int v44; // [rsp+108h] [rbp+8h]
  int v45; // [rsp+10Ch] [rbp+Ch]
  __int64 *v46; // [rsp+110h] [rbp+10h]
  int v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+11Ch] [rbp+1Ch]

  v4 = 1601;
  CrmLogSrvActivityFreeStart();
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  *(_DWORD *)(a2 + 8) = GetCurrentThreadId();
  for ( i = *(volatile signed __int64 **)(a2 + 56); ; i = (volatile signed __int64 *)*i )
  {
    if ( i == (volatile signed __int64 *)(a2 + 56) )
    {
      goto LABEL_22;
    }
    if ( *((_QWORD *)i + 7) == a1 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( !i )
  {
LABEL_22:
    *(_DWORD *)(a2 + 8) = 0;
    v11 = -1073741811;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
    goto LABEL_14;
  }
  v6 = *i;
  v4 = *((_DWORD *)i + 16);
  if ( *(volatile signed __int64 **)(*i + 8) != i || (v7 = (volatile signed __int64 **)*((_QWORD *)i + 1), *v7 != i) )
  {
    __fastfail(3u);
  }
  *v7 = (volatile signed __int64 *)v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)i + 1) = i;
  *i = (volatile signed __int64)i;
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 2) != 0 && (qword_1800E9300 & 2) == qword_1800E9300 )
  {
    v13 = *(_QWORD *)(a2 + 16);
    v42 = 0;
    v45 = 0;
    v48 = 0;
    v18 = v13;
    v43 = &v18;
    LODWORD(v15) = *((_DWORD *)i + 17);
    v46 = &v15;
    v40 = &Uuid;
    v41 = 16;
    v44 = 8;
    v47 = 4;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D3BF4, 0LL, 0LL, 5u, &v39, v15);
  }
  CrmActivityDereference(i);
  *(_DWORD *)(a2 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  v8 = _InterlockedExchangeAdd64(i + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( v9 )
  {
    if ( v10 )
    {
      __fastfail(0xEu);
    }
    CrmActivityCleanup((__int64)i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)i);
  }
  v11 = 0;
LABEL_14:
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 && (qword_1800E9300 & 1) == qword_1800E9300 )
  {
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v21 = &Uuid;
    HIDWORD(v15) = *(_DWORD *)(a2 + 24);
    v24 = (char *)&v15 + 4;
    v27 = a2 + 72;
    v14 = *(unsigned __int8 *)(a2 + 73);
    v25 = 4;
    v31 = 4;
    v34 = 8;
    v37 = 4;
    v28 = 4 * v14 + 8;
    v22 = 16;
    v30 = &v16;
    v33 = &v19;
    v36 = &v17;
    v16 = v4;
    v19 = a1;
    v17 = v11;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D2E11, 0LL, 0LL, 8u, &v20);
  }
  return 0LL;
}

/*
 * XREFs of CrmSrvActivityQueryWindowClosedReasons
 * Callers:
 *     CrmpInProcActivityQueryWindowClosedReasons
 *     CrmRpcSrvActivityQueryWindowClosedReasons
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityDereference
 *     CrmLogSrvActivityQueryWindowClosedReasonsStart
 */

__int64 __fastcall CrmSrvActivityQueryWindowClosedReasons(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 v8; // r14
  volatile signed __int64 i; // rbx
  SIZE_T v10; // rcx
  _DWORD *Heap; // rdi
  unsigned int j; // r8d
  __int64 v13; // rax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int v17; // eax
  __int64 v18; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v19; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v20; // [rsp+40h] [rbp-99h] BYREF
  __int64 v21; // [rsp+48h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+50h] [rbp-89h] BYREF
  UUID *v23; // [rsp+70h] [rbp-69h]
  __int64 v24; // [rsp+78h] [rbp-61h]
  char *v25; // [rsp+80h] [rbp-59h]
  __int64 v26; // [rsp+88h] [rbp-51h]
  __int64 v27; // [rsp+90h] [rbp-49h]
  int v28; // [rsp+98h] [rbp-41h]
  int v29; // [rsp+9Ch] [rbp-3Dh]
  __int64 *v30; // [rsp+A0h] [rbp-39h]
  __int64 v31; // [rsp+A8h] [rbp-31h]
  __int64 *v32; // [rsp+B0h] [rbp-29h]
  __int64 v33; // [rsp+B8h] [rbp-21h]
  __int64 *v34; // [rsp+C0h] [rbp-19h]
  __int64 v35; // [rsp+C8h] [rbp-11h]
  __int64 *v36; // [rsp+D0h] [rbp-9h]
  __int64 v37; // [rsp+D8h] [rbp-1h]
  __int64 v38; // [rsp+E0h] [rbp+7h]
  int v39; // [rsp+E8h] [rbp+Fh]
  int v40; // [rsp+ECh] [rbp+13h]

  LODWORD(v18) = 1601;
  v8 = 0LL;
  CrmLogSrvActivityQueryWindowClosedReasonsStart();
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)a2);
  for ( i = *(_QWORD *)(a2 + 56); ; i = *(_QWORD *)i )
  {
    if ( i == a2 + 56 )
    {
      goto LABEL_17;
    }
    if ( *(_QWORD *)(i + 56) == a1 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(i + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( !i )
  {
LABEL_17:
    v14 = -1073741811;
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)a2);
    goto LABEL_13;
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)a2);
  v10 = 4LL * *(unsigned int *)(i + 96);
  LODWORD(v18) = *(_DWORD *)(i + 64);
  Heap = HampAllocateHeap(v10);
  if ( Heap )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(i + 80));
    for ( j = 0; j < *(_DWORD *)(i + 108); ++j )
    {
      v13 = *(_QWORD *)(i + 112) + 56LL * j;
      if ( !*(_DWORD *)(v13 + 48) )
      {
        Heap[v8] = *(_DWORD *)(v13 + 32);
        v8 = (unsigned int)(v8 + 1);
      }
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(i + 80));
    *a3 = (__int64)Heap;
    v14 = 0;
    *a4 = v8;
  }
  else
  {
    v14 = -1073741801;
  }
  CrmActivityDereference((volatile signed __int64 *)i);
LABEL_13:
  v15 = *a3;
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 && (qword_1800E9300 & 1) == qword_1800E9300 )
  {
    v23 = &Uuid;
    HIDWORD(v18) = *(_DWORD *)(a2 + 24);
    v25 = (char *)&v18 + 4;
    v27 = a2 + 72;
    v17 = *(unsigned __int8 *)(a2 + 73);
    v38 = v15;
    v24 = 16LL;
    v26 = 4LL;
    v29 = 0;
    v28 = 4 * v17 + 8;
    LODWORD(v19) = v18;
    v30 = &v19;
    v32 = &v21;
    v34 = &v20;
    LOWORD(v18) = v8;
    v36 = &v18;
    v39 = 4 * (unsigned __int16)v8;
    v31 = 4LL;
    v33 = 8LL;
    LODWORD(v20) = v14;
    v35 = 4LL;
    v37 = 2LL;
    v40 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800E92E8,
      byte_1800D2A84,
      0LL,
      0LL,
      0xAu,
      &v22,
      v18,
      v19,
      v20,
      a1);
  }
  return v14;
}

/*
 * XREFs of ?RmpCpuSetManagerCreateProcessRegistration@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_PROCESS@@PEAU_RM_CPU_SET_ALLOCATION@@PEAPEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 * Callers:
 *     ?RmpCpuSetManagerRegisterProcessWithAllocation@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAXPEAU_RM_CPU_SET_ALLOCATION@@PEAPEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?RmpCpuSetManagerInitializeProcessRegistration@@YAXPEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 *     ?RmpCpuSetManagerInsertProcessRegistration@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_PROCESS@@PEAU_RM_CPU_SET_ALLOCATION@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpCpuSetManagerCreateProcessRegistration(
        _RTL_SRWLOCK **a1,
        struct _RM_CPU_SET_PROCESS *a2,
        struct _RM_CPU_SET_ALLOCATION *a3,
        struct _RM_CPU_SET_PROCESS_REGISTRATION **a4)
{
  __int64 v5; // r14
  struct _RM_CPU_SET_PROCESS_REGISTRATION *Heap; // rax
  struct _RM_CPU_SET_PROCESS_REGISTRATION *v10; // rbx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v13; // r8d
  unsigned int v14; // eax
  unsigned __int64 v16; // [rsp+30h] [rbp-69h] BYREF
  __int64 v17; // [rsp+38h] [rbp-61h] BYREF
  __int64 v18; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-49h] BYREF
  char *v20; // [rsp+70h] [rbp-29h]
  int v21; // [rsp+78h] [rbp-21h]
  int v22; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v23; // [rsp+80h] [rbp-19h]
  int v24; // [rsp+88h] [rbp-11h]
  int v25; // [rsp+8Ch] [rbp-Dh]
  __int64 *v26; // [rsp+90h] [rbp-9h]
  int v27; // [rsp+98h] [rbp-1h]
  int v28; // [rsp+9Ch] [rbp+3h]
  unsigned __int64 *v29; // [rsp+A0h] [rbp+7h]
  int v30; // [rsp+A8h] [rbp+Fh]
  int v31; // [rsp+ACh] [rbp+13h]

  v5 = -1LL;
  Heap = (struct _RM_CPU_SET_PROCESS_REGISTRATION *)HampAllocateHeap(0x78uLL);
  v10 = Heap;
  if ( Heap )
  {
    RmpCpuSetManagerInitializeProcessRegistration(Heap);
    RmpCpuSetManagerInsertProcessRegistration(a1, a2, a3, v10);
    v5 = *((_QWORD *)v10 + 4);
    *a4 = v10;
    v11 = 0;
  }
  else
  {
    v11 = -1073741801;
  }
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
  {
    v14 = *((_DWORD *)a2 + 14);
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v16 = __PAIR64__(v11, v14);
    v17 = *((_QWORD *)a3 + 4);
    v29 = &v16;
    v26 = &v17;
    v23 = &v18;
    v20 = (char *)&v16 + 4;
    v30 = v13;
    v27 = v13 + 4;
    v24 = v13 + 4;
    v21 = v13;
    tlgWriteTransfer_EventWriteTransfer(v12, byte_1800D9612, 0LL, 0LL, 6u, &v19, __PAIR64__(v11, v14), v17, v5);
  }
  return v11;
}

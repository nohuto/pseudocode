/*
 * XREFs of EtwpTraceLastBranchRecord
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall
 *     EtwpLogKernelEvent
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformation
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpTraceLastBranchRecord(int *a1, _QWORD *a2, struct _KTHREAD *a3, int a4)
{
  struct _KTHREAD *v6; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *CurrentPrcb; // rax
  int v10; // ecx
  char v11; // r14
  __int64 v12; // rdi
  PSLIST_ENTRY v13; // rax
  unsigned int *v14; // rbx
  __int64 v15; // rax
  void *v16; // rsp
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  int v20; // r8d
  unsigned int v22; // [rsp+28h] [rbp-8h]
  unsigned int v23; // [rsp+30h] [rbp+0h] BYREF
  int v24; // [rsp+34h] [rbp+4h] BYREF
  char *v25; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp+10h] BYREF
  __int128 v27; // [rsp+48h] [rbp+18h] BYREF
  __int128 v28; // [rsp+58h] [rbp+28h]
  __int128 v29; // [rsp+68h] [rbp+38h]
  __int128 *v30; // [rsp+78h] [rbp+48h] BYREF
  int v31; // [rsp+80h] [rbp+50h]
  int v32; // [rsp+84h] [rbp+54h]
  unsigned int *v33; // [rsp+88h] [rbp+58h]
  int v34; // [rsp+90h] [rbp+60h]
  int v35; // [rsp+94h] [rbp+64h]

  v24 = 0;
  v27 = 0LL;
  v6 = a3;
  v28 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  CurrentThread = KeGetCurrentThread();
  CurrentPrcb = KeGetCurrentPrcb();
  v25 = 0LL;
  v23 = 0;
  if ( CurrentPrcb->IdleThread != CurrentThread && (a4 & 0x1800) != 0 )
  {
    if ( !a3 )
    {
      v6 = CurrentThread;
    }
    LOBYTE(CurrentPrcb) = KeQueryCurrentStackInformation(&v23, &v25, &v26);
    if ( (_BYTE)CurrentPrcb )
    {
      LOBYTE(CurrentPrcb) = v23;
      if ( v23 > 9 || (v10 = 929, !_bittest(&v10, v23)) )
      {
        v11 = 0;
        v12 = (unsigned int)(24 * EtwpLastBranchStackSize);
        v13 = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
        if ( !v13 || (v14 = (unsigned int *)&v13[1], v13 == (PSLIST_ENTRY)-16LL) )
        {
          CurrentPrcb = (struct _KPRCB *)(KeGetCurrentStackPointer() - v25);
          if ( (unsigned __int64)CurrentPrcb <= v12 + 3632 )
          {
            return (char)CurrentPrcb;
          }
          v15 = v12 + 15;
          if ( v12 + 15 <= (unsigned __int64)(unsigned int)v12 )
          {
            v15 = 0xFFFFFFFFFFFFFF0LL;
          }
          v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
          v11 = 1;
          v14 = &v23;
        }
        LODWORD(CurrentPrcb) = ((__int64 (__fastcall *)(_QWORD, unsigned int *, int *))off_140C01D98[0])(
                                 (unsigned int)v12,
                                 v14,
                                 &v24);
        if ( (int)CurrentPrcb >= 0 && v24 )
        {
          v17 = *((_QWORD *)a1 + 137);
          DWORD2(v27) = v6[1].CycleTime;
          HIDWORD(v27) = v6[1].CurrentRunTime;
          *(_QWORD *)&v27 = *a2;
          v18 = *((_QWORD *)a1 + 128);
          v22 = a4 & 0xFFFFE600 | 2;
          v19 = *(_DWORD *)(v18 + 4);
          v32 = 0;
          v35 = 0;
          v30 = &v27;
          LODWORD(v28) = v19;
          v34 = v24;
          v20 = *a1;
          v31 = 24;
          v33 = v14;
          LOBYTE(CurrentPrcb) = EtwpLogKernelEvent((unsigned int)&v30, v17, v20, 2, 3104, v22);
        }
        if ( !v11 )
        {
          LOBYTE(CurrentPrcb) = (unsigned __int8)RtlpInterlockedPushEntrySList(
                                                   &EtwpLastBranchLookAsideList,
                                                   (PSLIST_ENTRY)v14 - 1);
        }
      }
    }
  }
  return (char)CurrentPrcb;
}

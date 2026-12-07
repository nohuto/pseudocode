/*
 * XREFs of ?DxgkTrimProcessCommitmentAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkTrimProcessCommitmentAdapterCallback(struct DXGADAPTER *a1, unsigned __int64 **a2)
{
  unsigned __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 **v6; // rcx
  unsigned __int64 *v7; // rcx
  unsigned __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 *v10; // rax
  unsigned __int64 *v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  char v18[8]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v19; // [rsp+70h] [rbp-90h]
  char v20; // [rsp+78h] [rbp-88h]
  _BYTE v21[144]; // [rsp+80h] [rbp-80h] BYREF

  if ( a2[3] < a2[2] )
  {
    v19 = a1;
    v20 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
    if ( *((_DWORD *)a1 + 50) == 1 && !*((_BYTE *)a1 + 209) )
    {
      v4 = *a2;
      v14 = 0LL;
      v4 += 58;
      v17 = 0LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v4, 0);
      v4[1] = (unsigned __int64)KeGetCurrentThread();
      v5 = (__int64)(*a2 + 61);
      v6 = (__int64 **)(*a2)[62];
      if ( *v6 != (__int64 *)v5 )
      {
        goto LABEL_17;
      }
      v16 = (__int64 *)(*a2)[62];
      v15 = v5;
      *v6 = &v15;
      *(_QWORD *)(v5 + 8) = &v15;
      v7 = *a2 + 58;
      v7[1] = 0LL;
      ExReleasePushLockExclusiveEx(v7, 0);
      KeLeaveCriticalRegion();
      if ( (*(unsigned int (__fastcall **)(_QWORD, unsigned __int64 *, __int64 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 366) + 760LL) + 8LL)
                                                                                         + 1128LL))(
             *(_QWORD *)(*((_QWORD *)a1 + 366) + 768LL),
             *a2,
             &v14,
             *((unsigned int *)a2 + 2)) == -1071775484 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v21, a1, 0LL);
        if ( ((_DWORD)a2[1] & 2) != 0 || (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v21, 0LL) >= 0 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(_QWORD, unsigned __int64 *, __int64 *, _QWORD, signed __int64, __int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 366) + 760LL) + 8LL) + 1120LL))(
            *(_QWORD *)(*((_QWORD *)a1 + 366) + 768LL),
            *a2,
            &v14,
            *((unsigned int *)a2 + 2),
            (char *)a2[2] - (char *)a2[3],
            &v13);
          a2[3] = (unsigned __int64 *)((char *)a2[3] + v13);
        }
        else
        {
          WdLogSingleEntry1(3LL, (__int64)a1);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v21);
      }
      v8 = *a2 + 58;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v8, 0);
      v8[1] = (unsigned __int64)KeGetCurrentThread();
      v9 = v15;
      v10 = v16;
      if ( *(__int64 **)(v15 + 8) != &v15 || (__int64 *)*v16 != &v15 )
      {
LABEL_17:
        __fastfail(3u);
      }
      *v16 = v15;
      *(_QWORD *)(v9 + 8) = v10;
      v11 = *a2 + 58;
      v11[1] = 0LL;
      ExReleasePushLockExclusiveEx(v11, 0);
      KeLeaveCriticalRegion();
    }
    if ( v20 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
    }
  }
  return 0LL;
}

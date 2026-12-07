/*
 * XREFs of ?SetProcessSchedulingPriorityClass@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULINGPRIORITYCLASS@@_N@Z
 * Callers:
 *     DxgkSetProcessSchedulingPriorityClass
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     VidSchSetPriorityClassProcessX
 */

__int64 __fastcall DXGPROCESS::SetProcessSchedulingPriorityClass(DXGPROCESS *this, unsigned int a2, unsigned __int8 a3)
{
  unsigned int v5; // r12d
  __int64 result; // rax
  _QWORD *v7; // rdi
  struct DXGDEVICE *Current; // rax
  struct DXGDEVICE *v9; // r14
  struct DXGADAPTER *v10; // rbx
  __int64 v11; // r8
  _QWORD v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  char *v13; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp-98h]
  _BYTE v15[144]; // [rsp+70h] [rbp-90h] BYREF

  v5 = a3;
  if ( *((struct _KTHREAD **)this + 16) != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 3538LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 3538LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = VidSchSetPriorityClassProcessX((__int64)this, a2, v5);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 78) = a2;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
    *((_QWORD *)this + 28) = KeGetCurrentThread();
    v7 = (_QWORD *)*((_QWORD *)this + 40);
    v13 = (char *)this + 320;
    while ( 1 )
    {
      v14 = v7;
      Current = (struct DXGDEVICE *)DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v13);
      v9 = Current;
      if ( !Current )
      {
        break;
      }
      v10 = *(struct DXGADAPTER **)(*((_QWORD *)Current + 2) + 16LL);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v12, Current);
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, v10, 0LL);
      if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL) >= 0 && (*((_BYTE *)v9 + 1901) & 1) == 0 )
      {
        LOBYTE(v11) = v5;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 736LL) + 8LL)
                                                        + 160LL))(
          *((_QWORD *)v9 + 100),
          *((unsigned int *)this + 108),
          v11);
        v7 = v14;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
      if ( v12[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v12);
      }
      v7 = (_QWORD *)*v7;
    }
    *((_QWORD *)this + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return result;
}

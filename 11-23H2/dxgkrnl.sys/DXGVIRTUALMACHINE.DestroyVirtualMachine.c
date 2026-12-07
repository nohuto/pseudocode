/*
 * XREFs of ?DestroyVirtualMachine@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callers:
 *     ?OnVmwpDestruction@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??_GDXGVIRTUALMACHINE@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ResetVirtualMachine@DXGVIRTUALMACHINE@@QEAAXE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pppj_EtwWriteTransfer
 */

void __fastcall DXGVIRTUALMACHINE::DestroyVirtualMachine(char *P)
{
  char *v2; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rdi
  struct DXGADAPTER *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14[8]; // [rsp+40h] [rbp-59h] BYREF
  PULONG_PTR v15; // [rsp+48h] [rbp-51h]
  int v16; // [rsp+50h] [rbp-49h]
  char v17[8]; // [rsp+58h] [rbp-41h] BYREF
  PULONG_PTR v18; // [rsp+60h] [rbp-39h]
  int v19; // [rsp+68h] [rbp-31h]
  char v20[8]; // [rsp+70h] [rbp-29h] BYREF
  PULONG_PTR PushLock; // [rsp+78h] [rbp-21h]
  int v22; // [rsp+80h] [rbp-19h]
  _BYTE v23[64]; // [rsp+90h] [rbp-9h] BYREF

  v2 = P + 40;
  while ( 1 )
  {
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)P + 12);
    v3 = *(char **)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = *(_QWORD *)v3, *(char **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    *((_QWORD *)P + 13) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)P + 12, 0);
    KeLeaveCriticalRegion();
    if ( v3 == v2 )
    {
      break;
    }
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = 0LL;
    v6 = v3 - 136;
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305188) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 176LL))(v6);
    }
    else
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20, (struct _KTHREAD **)P + 8, 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v7 = (struct DXGADAPTER *)*((_QWORD *)v6 + 2);
      v22 = 2;
      COREACCESS::COREACCESS((COREACCESS *)v23, v7);
      COREACCESS::AcquireShared((COREACCESS *)v23, 0LL);
      v8 = *((_QWORD *)v6 + 1);
      if ( v6[152] )
      {
        v9 = *(_QWORD *)(v8 + 1872);
      }
      else
      {
        v9 = *(_QWORD *)(v8 + 1864);
      }
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17, (struct _KTHREAD **)(v9 + 40), 0);
      DXGPUSHLOCK::AcquireExclusive(v18);
      v19 = 2;
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14, (struct _KTHREAD **)v6 + 7, 0);
      DXGPUSHLOCK::AcquireExclusive(v15);
      v10 = *(_QWORD *)v6;
      LOBYTE(v11) = 1;
      v16 = 2;
      (*(void (__fastcall **)(char *, _QWORD, __int64))(v10 + 16))(v6, 0LL, v11);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v14);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v17);
      COREACCESS::~COREACCESS((COREACCESS *)v23);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v20);
    }
  }
  DXGVIRTUALMACHINE::ResetVirtualMachine((DXGVIRTUALMACHINE *)P, 1, v5);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pppj_EtwWriteTransfer(
      v12,
      &EventDestroyVirtualMachine,
      v13,
      P,
      *((_QWORD *)P + 7),
      *((_QWORD *)P + 34),
      P + 288);
  }
  if ( P )
  {
    DXGVIRTUALMACHINE::`scalar deleting destructor'((DXGVIRTUALMACHINE *)P);
  }
}

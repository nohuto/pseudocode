/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v5; // rax
  __int64 (__fastcall *v6)(struct IProjectionContext *, __int64 *); // rsi
  int v7; // ebp
  void *v8; // r8
  PVOID Ptr; // rdx
  int v10; // esi
  char *v11; // rax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  char v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v5 = *(_QWORD *)a2;
  v13 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(v5 + 96);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v7 = v6(a2, &v13);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 8LL))(a2);
    Ptr = this[1].Ptr;
    v10 = 0;
    if ( Ptr == this[3].Ptr
      && (v10 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                  (__int64)this,
                  (unsigned __int64)Ptr + 1,
                  v8),
          v10 < 0)
      || (++this[1].Ptr, v7 = v10, (v11 = (char *)this->Ptr + 8 * ((__int64)this[1].Ptr - 1)) == 0LL)
      || (*(_QWORD *)v11 = 0LL, v11 == &v14) )
    {
      v7 = v10;
      (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    else
    {
      *(_QWORD *)v11 = a2;
    }
    if ( v10 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 264LL))(v13, 3LL);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return (unsigned int)v7;
}

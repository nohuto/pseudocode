/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180350FC0
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x18009726C (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180354590 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18035576C (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(struct IProjectionContext *, __int64 *); // rdi
  int v7; // ebp
  char *Ptr; // rdx
  int v9; // edi
  char *v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  char v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v5 = *(_QWORD *)a2;
  v12 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(v5 + 96);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v7 = v6(a2, &v12);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 8LL))(a2);
    Ptr = (char *)this[1].Ptr;
    v9 = 0;
    if ( Ptr == this[3].Ptr
      && (v9 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 this,
                 Ptr + 1),
          v9 < 0)
      || (++this[1].Ptr, v7 = v9, (v10 = (char *)this->Ptr + 8 * ((__int64)this[1].Ptr - 1)) == 0LL)
      || (*(_QWORD *)v10 = 0LL, v10 == &v13) )
    {
      v7 = v9;
      (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    else
    {
      *(_QWORD *)v10 = a2;
    }
    if ( v9 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 264LL))(v12, 3LL);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v7;
}

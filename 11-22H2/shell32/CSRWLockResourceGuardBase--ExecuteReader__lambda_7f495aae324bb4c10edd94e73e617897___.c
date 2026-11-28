/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_7f495aae324bb4c10edd94e73e617897___ @ 0x180054BC0
 * Callers:
 *     ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x1800548A0 (-GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_7f495aae324bb4c10edd94e73e617897___(
        PSRWLOCK *a1,
        __int64 a2)
{
  signed int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = -2147024875)
      : (***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL), v4 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL);
      v4 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}

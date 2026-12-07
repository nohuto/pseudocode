/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_c9d292977c1c0ec0841786c64ebd8dc7___
 * Callers:
 *     ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_c9d292977c1c0ec0841786c64ebd8dc7___(
        PSRWLOCK *a1,
        __int64 a2)
{
  signed int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 616LL), v4 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0)
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 616LL);
      v4 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}

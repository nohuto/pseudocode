/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x18008C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x1800130A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeController::TrackCoverWindow(RTL_SRWLOCK *this, HWND a2, int a3)
{
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // rdi
  char *Ptr; // r8
  unsigned __int64 v9; // rbx
  PVOID v10; // rcx
  _QWORD *v11; // rdx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF

  v6 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v12 = v6;
  v7 = this + 67;
  Ptr = (char *)v7[1].Ptr;
  v9 = 0LL;
  if ( a3 )
  {
    if ( Ptr != v7[3].Ptr
      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                (__int64)v7,
                (unsigned __int64)(Ptr + 1),
                Ptr) >= 0 )
    {
      v10 = v7[1].Ptr;
      v7[1].Ptr = (char *)v10 + 1;
      v11 = (char *)v7->Ptr + 8 * (_QWORD)v10;
      if ( v11 )
        *v11 = a2;
    }
  }
  else if ( Ptr )
  {
    while ( *((HWND *)v7->Ptr + v9) != a2 )
    {
      if ( ++v9 >= (unsigned __int64)Ptr )
        goto LABEL_6;
    }
    if ( v9 < (unsigned __int64)Ptr )
    {
      if ( (char *)v9 != Ptr - 1 )
        memmove_0((char *)v7->Ptr + 8 * v9, (char *)v7->Ptr + 8 * v9 + 8, 8LL * (_QWORD)&Ptr[-v9] - 8);
      --v7[1].Ptr;
    }
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
}

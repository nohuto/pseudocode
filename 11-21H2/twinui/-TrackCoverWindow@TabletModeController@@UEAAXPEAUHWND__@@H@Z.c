/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180099F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000D6AC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

void __fastcall TabletModeController::TrackCoverWindow(RTL_SRWLOCK *this, HWND a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  void *v7; // r8
  RTL_SRWLOCK *v8; // rdi
  unsigned __int64 v9; // rbx
  char *Ptr; // rdx
  _QWORD *v11; // rdx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v8 = this + 67;
  v12 = v3;
  v9 = 0LL;
  Ptr = (char *)v8[1].Ptr;
  if ( a3 )
  {
    if ( Ptr != v8[3].Ptr
      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                (__int64)v8,
                (unsigned __int64)(Ptr + 1),
                v7) >= 0 )
    {
      v11 = (char *)v8->Ptr + 8 * (__int64)v8[1].Ptr++;
      if ( v11 )
        *v11 = a2;
    }
  }
  else if ( Ptr )
  {
    while ( *((HWND *)v8->Ptr + v9) != a2 )
    {
      if ( ++v9 >= (unsigned __int64)Ptr )
        goto LABEL_6;
    }
    if ( v9 < (unsigned __int64)Ptr )
    {
      if ( (char *)v9 != Ptr - 1 )
      {
        memmove_0((char *)v8->Ptr + 8 * v9, (char *)v8->Ptr + 8 * v9 + 8, 8LL * (_QWORD)&Ptr[-v9] - 8);
        Ptr = (char *)v8[1].Ptr;
      }
      v8[1].Ptr = Ptr - 1;
    }
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
}

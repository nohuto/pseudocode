/*
 * XREFs of MiInsertLargeVadMapping
 * Callers:
 *     MiInPagePageTable
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetSharedVm
 *     MiLockProtoPoolPage
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 *     TRY_ACQUIRE_EXLOCK_SHARED_TO_EXCLUSIVE
 */

__int64 __fastcall MiInsertLargeVadMapping(
        unsigned __int64 a1,
        unsigned __int64 a2,
        int a3,
        unsigned __int64 *a4,
        int a5)
{
  _KPROCESS *Process; // rsi
  __int64 v10; // rbp
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  volatile signed __int32 *SharedVm; // rax
  int v15; // ebp
  unsigned __int64 v16; // rbx
  bool v17; // zf
  volatile signed __int32 *v18; // r8
  signed __int32 v19; // eax
  int v21; // [rsp+20h] [rbp-38h]
  signed __int32 v22; // [rsp+24h] [rbp-34h]
  signed __int32 v23; // [rsp+28h] [rbp-30h]
  unsigned __int64 v24[5]; // [rsp+30h] [rbp-28h] BYREF

  Process = KeGetCurrentThread()->ApcState.Process;
  v10 = MiLockProtoPoolPage(a2, 0LL);
  if ( !v10 )
  {
    return 0LL;
  }
  v24[0] = MI_READ_PTE_LOCK_FREE(a2);
  MiUnlockProtoPoolPage(v10, 0x11u);
  v11 = (unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v24) >> 12;
  v12 = 0xFFFFFC0000LL;
  if ( a3 != 2 )
  {
    v12 = 0xFFFFFFFE00LL;
  }
  v24[0] = MiMakeValidPte(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v12 & v11, a5 | 0x84000000);
  v13 = v24[0];
  if ( a3 != 1 )
  {
    SharedVm = (volatile signed __int32 *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
    if ( !(unsigned int)TRY_ACQUIRE_EXLOCK_SHARED_TO_EXCLUSIVE(SharedVm) )
    {
      return 0LL;
    }
  }
  v15 = 0;
  v16 = v13;
  if ( MiPteInShadowRange((unsigned __int64)a4) )
  {
    if ( MiPteHasShadow() )
    {
      v15 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v17 = (v13 & 1) == 0;
        goto LABEL_12;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v17 = (v13 & 1) == 0;
LABEL_12:
      if ( !v17 )
      {
        v16 = v13 | 0x8000000000000000uLL;
      }
    }
  }
  *a4 = v16;
  if ( v15 )
  {
    MiWritePteShadow((__int64)a4);
  }
  if ( a3 != 1 )
  {
    v18 = (volatile signed __int32 *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
    v21 = 1;
    v22 = _InterlockedCompareExchange(v18, 1, 0x80000000);
    if ( v22 != 0x80000000 )
    {
      do
      {
        if ( (v22 & 0x40000000) != 0 )
        {
          v19 = v21 | 0x40000000;
        }
        else
        {
          v19 = v21 & 0xBFFFFFFF;
        }
        v21 = v19;
        v23 = v22;
        v22 = _InterlockedCompareExchange(v18, v19, v22);
      }
      while ( v22 != v23 );
    }
  }
  return 1LL;
}

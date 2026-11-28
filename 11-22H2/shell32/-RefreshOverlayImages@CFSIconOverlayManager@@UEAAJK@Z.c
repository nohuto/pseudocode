/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180095390
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x18004D624 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180095540 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  CFSIconOverlayManager *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 i; // rbx
  int j; // ebp
  __int64 v10; // rax
  int k; // ebx
  struct _DSA *Ptr; // rcx
  int v14; // eax
  _DWORD *ItemPtr; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v5);
  for ( i = 0LL; i < 48; i += 8LL )
  {
    for ( j = 5; j <= 15; ++j )
    {
      v10 = Global_WindowsStorage_Untyped_rgshil(v7, v6);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(i + v10) + 40LL))(
        *(_QWORD *)(i + v10),
        0xFFFFFFFFLL,
        (unsigned int)j);
    }
  }
  if ( a2 )
  {
    ReleaseSRWLockExclusive(v2);
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(v2);
    for ( k = 0; ; ++k )
    {
      Ptr = (struct _DSA *)this[2].Ptr;
      if ( Ptr )
      {
        v14 = *(_DWORD *)Ptr;
      }
      else
      {
        v14 = 0;
        Ptr = 0LL;
      }
      if ( k >= v14 )
        break;
      ItemPtr = DSA_GetItemPtr(Ptr, k);
      if ( (a2 & 2) != 0 )
        ItemPtr[7] = -1;
      if ( (a2 & 1) != 0 )
        ItemPtr[8] = -1;
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}

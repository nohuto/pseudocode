/*
 * XREFs of ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callers:
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     CreateVisRgnTracker
 *     UserSetWindowedSwapChain
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     UserGetGlobalAtomTableOfWindow
 */

__int64 __fastcall CWindowProp::SetProp(CWindowProp *this, __int64 a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdi
  __int64 v6; // r15
  CWindowProp *v7; // rdi
  unsigned __int16 v8; // ax
  __int64 v9; // rdi
  __int64 v10; // r15
  unsigned int v11; // edi
  __int64 result; // rax
  __int64 GlobalAtomTableOfWindow; // rax
  int v14; // esi
  tagObjLock **v15; // rdi
  int v16; // esi
  tagObjLock **v17; // rdi
  __int128 v18; // [rsp+48h] [rbp-28h] BYREF
  char v19; // [rsp+58h] [rbp-18h]
  char v20; // [rsp+60h] [rbp-10h]

  v4 = (*(__int64 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  v5 = *(_QWORD *)(a2 + 144);
  v18 = 0LL;
  v19 = 0;
  v6 = v4;
  v20 = 0;
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v20 = 1;
    if ( v5 == gObjDummyLock )
    {
      v5 = 0LL;
    }
    *(_QWORD *)&v18 = v5;
    v14 = 0;
    v15 = (tagObjLock **)&v18;
    do
    {
      if ( *v15 )
      {
        tagObjLock::LockExclusive(*v15);
      }
      ++v14;
      ++v15;
    }
    while ( !v14 );
    v19 = 1;
  }
  if ( (_WORD)v6 == word_1C0364380 )
  {
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a2 + 144));
    *(_QWORD *)(*(_QWORD *)(a2 + 40) + 312LL) = 0LL;
  }
  v7 = (CWindowProp *)RealInternalRemoveProp(*(_QWORD *)(a2 + 144), v6, 1LL);
  if ( v20 && v19 )
  {
    if ( (_QWORD)v18 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v18);
    }
    v19 = 0;
  }
  if ( v7 && v7 != this )
  {
    (**(void (__fastcall ***)(CWindowProp *))v7)(v7);
  }
  v8 = (*(__int64 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  v9 = *(_QWORD *)(a2 + 144);
  v18 = 0LL;
  v19 = 0;
  v10 = v8;
  v20 = 0;
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v20 = 1;
    if ( v9 == gObjDummyLock )
    {
      v9 = 0LL;
    }
    *(_QWORD *)&v18 = v9;
    if ( !v19 )
    {
      v16 = 0;
      v17 = (tagObjLock **)&v18;
      do
      {
        if ( *v17 )
        {
          tagObjLock::LockExclusive(*v17);
        }
        ++v16;
        ++v17;
      }
      while ( !v16 );
      v19 = 1;
    }
  }
  if ( !word_1C0364380 )
  {
    GlobalAtomTableOfWindow = UserGetGlobalAtomTableOfWindow(a2);
    if ( GlobalAtomTableOfWindow )
    {
      word_1C0364380 = UserFindAtomFromAtomTable(
                         GlobalAtomTableOfWindow,
                         (__int64)L"Microsoft.Windows.WindowFactory.ViewId");
    }
  }
  v11 = RealInternalSetProp(*(_QWORD *)(a2 + 144), v10, (__int64)this, 32769LL);
  if ( v20 && v19 && (_QWORD)v18 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v18);
  }
  result = v11;
  *((_QWORD *)this + 2) = a2 & -(__int64)(v11 != 0);
  return result;
}

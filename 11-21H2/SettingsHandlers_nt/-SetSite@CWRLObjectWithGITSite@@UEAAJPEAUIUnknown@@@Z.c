/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180180A80
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x180181078 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CWRLObjectWithGITSite::SetSite(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  PVOID v4; // r14
  PVOID v5; // rbx
  unsigned int v6; // r15d
  int v7; // edi
  bool v8; // di
  PVOID v9; // rcx
  bool v10; // di
  PVOID v11; // rcx
  unsigned int v12; // r14d
  PVOID Ptr; // rcx
  PVOID v15; // [rsp+58h] [rbp+28h] BYREF

  if ( a2 )
  {
    v15 = 0LL;
    v8 = !this
      || (*(int (__fastcall **)(RTL_SRWLOCK *, GUID *, PVOID *))this->Ptr)(
           this,
           &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
           &v15) >= 0;
    v9 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( !v8 )
      goto LABEL_26;
    v15 = 0LL;
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, PVOID *))a2->QueryInterface)(
            a2,
            &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
            &v15) >= 0;
    v11 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v10 )
    {
LABEL_26:
      AcquireSRWLockExclusive(this + 2);
      if ( this[4].Ptr != a2 )
      {
        ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
        Ptr = this[4].Ptr;
        this[4].Ptr = a2;
        if ( Ptr )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
      ReleaseSRWLockExclusive(this + 2);
      return 0;
    }
    else
    {
      LODWORD(v15) = 0;
      v7 = GlobalInterfaceTable::s_Retrieve();
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, GUID *, PVOID *))GlobalInterfaceTable::s_pGlobalInterfaceTable->RegisterInterfaceInGlobal)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v15);
      if ( v7 >= 0 )
      {
        AcquireSRWLockExclusive(this + 2);
        v12 = (unsigned int)this[3].Ptr;
        LODWORD(this[3].Ptr) = (_DWORD)v15;
        ReleaseSRWLockExclusive(this + 2);
        if ( v12 )
        {
          if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
            ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD))GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal)(
              GlobalInterfaceTable::s_pGlobalInterfaceTable,
              v12);
        }
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive(this + 2);
    v4 = this[4].Ptr;
    this[4].Ptr = 0LL;
    v5 = v4;
    v15 = v4;
    v6 = (unsigned int)this[3].Ptr;
    LODWORD(this[3].Ptr) = 0;
    ReleaseSRWLockExclusive(this + 2);
    if ( v6 )
    {
      if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
        ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD))GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal)(
          GlobalInterfaceTable::s_pGlobalInterfaceTable,
          v6);
    }
    else if ( v4 )
    {
      v5 = 0LL;
      v15 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v7 = 0;
    if ( v5 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v7;
}

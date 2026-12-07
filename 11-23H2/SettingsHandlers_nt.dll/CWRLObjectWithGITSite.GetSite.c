/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWRLObjectWithGITSite::GetSite(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  unsigned int Ptr; // ebp
  int v7; // ebx

  *a3 = 0LL;
  Ptr = 0;
  AcquireSRWLockShared(this + 2);
  if ( this[4].Ptr )
  {
    v7 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&this[4].Ptr, (__int64)a2, (__int64)a3);
  }
  else
  {
    Ptr = (unsigned int)this[3].Ptr;
    v7 = -2147467259;
  }
  ReleaseSRWLockShared(this + 2);
  if ( Ptr )
  {
    *a3 = 0LL;
    v7 = GlobalInterfaceTable::s_Retrieve();
    if ( v7 >= 0 )
    {
      return ((unsigned int (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, const struct _GUID *, void **))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl->GetInterfaceFromGlobal)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               Ptr,
               a2,
               a3);
    }
  }
  return (unsigned int)v7;
}

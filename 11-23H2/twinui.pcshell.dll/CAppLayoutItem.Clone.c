/*
 * XREFs of ?Clone@CAppLayoutItem@@UEAAJPEAPEAUIAppLayoutItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance_Clone@CAppLayoutItem@@SAJW4APP_LAYOUT_ITEM_TYPE@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@PEAUtagRECT@@4AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppLayoutItem::Clone(CAppLayoutItem *this, struct IAppLayoutItem **a2)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 *v5; // rbx
  int Instance_Clone; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h]
  struct IAppLayoutItem *v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  v9 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v9, &v10);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v5);
  Instance_Clone = CAppLayoutItem::s_CreateInstance_Clone(
                     *((_DWORD *)this + 8),
                     *((_DWORD *)this + 4),
                     *((_QWORD *)this + 5),
                     (__int64)this + 80,
                     (_DWORD *)this + 12,
                     (_DWORD *)this + 16,
                     v8,
                     v5);
  if ( Instance_Clone >= 0 )
  {
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef((__int64 *)&v9);
    *a2 = v9;
    Instance_Clone = 0;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v9);
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return (unsigned int)Instance_Clone;
}

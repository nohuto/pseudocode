/*
 * XREFs of ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshCollection@CApplicationViewManager@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::GetViews(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rbp
  struct IObjectArray *v9; // rax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v13; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h]

  *a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v13);
  v6 = CEnumerableObjectCollection::CreateInstance(v5, v4, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      156LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v14 = this + 66;
    AcquireSRWLockShared(this + 66);
    v8 = 0LL;
    if ( this[68].Ptr )
    {
      while ( 1 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, *((_QWORD *)this[67].Ptr + v8));
        v7 = v11;
        if ( v11 < 0 )
        {
          break;
        }
        if ( (PVOID)++v8 >= this[68].Ptr )
        {
          goto LABEL_3;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        163LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v11);
      if ( this != (RTL_SRWLOCK *)-528LL )
      {
        ReleaseSRWLockShared(this + 66);
      }
    }
    else
    {
LABEL_3:
      if ( this != (RTL_SRWLOCK *)-528LL )
      {
        ReleaseSRWLockShared(this + 66);
      }
      CApplicationViewManager::RefreshCollection((CApplicationViewManager *)this);
      v9 = (struct IObjectArray *)v13;
      v13 = 0LL;
      *a2 = v9;
      v7 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v13);
  return v7;
}

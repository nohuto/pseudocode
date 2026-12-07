/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::UnsubscribeFromServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // edi
  int i; // ebx
  int v5; // [rsp+50h] [rbp+20h] BYREF
  struct IObjectArray *v6; // [rsp+58h] [rbp+28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v6);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v6->lpVtbl->GetCount)(v6, &v5);
    if ( CallbackArray >= 0 )
    {
      for ( i = v5; i; --i )
      {
        v7 = 0LL;
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v6->lpVtbl->GetAt)(
               v6,
               (unsigned int)(i - 1),
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v7) >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 48LL))(
            v7,
            (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
  return (unsigned int)CallbackArray;
}

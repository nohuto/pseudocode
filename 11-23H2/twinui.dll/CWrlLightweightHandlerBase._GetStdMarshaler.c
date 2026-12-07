/*
 * XREFs of ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z
 *     ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 *     ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z
 *     ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CopyTo@?$ComPtr@UIShellTaskScheduler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWrlLightweightHandlerBase::_GetStdMarshaler(RTL_SRWLOCK *this, IUnknown *a2, void **a3)
{
  RTL_SRWLOCK *v3; // rbp
  PVOID Ptr; // rbx
  HRESULT StdMarshal; // edi
  __int64 (__fastcall **v8)(RTL_SRWLOCK *, GUID *, LPUNKNOWN *); // rax
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, GUID *, LPUNKNOWN *); // rbx
  __int64 *v10; // rbx
  DWORD v11; // eax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+58h] [rbp+10h] BYREF

  pUnkOuter = a2;
  *a3 = 0LL;
  v3 = this + 3;
  AcquireSRWLockShared(this + 3);
  Ptr = this[4].Ptr;
  ReleaseSRWLockShared(v3);
  StdMarshal = Ptr == 0LL ? 0x80004005 : 0;
  if ( !Ptr )
  {
    AcquireSRWLockExclusive(v3);
    if ( this[4].Ptr )
    {
      StdMarshal = 0;
    }
    else
    {
      v8 = (__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, LPUNKNOWN *))this->Ptr;
      pUnkOuter = 0LL;
      v9 = *v8;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnkOuter);
      StdMarshal = v9(this, &GUID_00000000_0000_0000_c000_000000000046, &pUnkOuter);
      if ( StdMarshal >= 0 )
      {
        v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&this[4],
                            &v13);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
        v11 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 9))(this);
        StdMarshal = CoGetStdMarshalEx(pUnkOuter, v11, (LPUNKNOWN *)v10);
        if ( StdMarshal >= 0 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 12))(this);
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnkOuter);
    }
    ReleaseSRWLockExclusive(v3);
  }
  if ( StdMarshal >= 0 )
  {
    return (unsigned int)Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(
                           &this[4].Ptr,
                           (__int64)&GUID_00000003_0000_0000_c000_000000000046,
                           (__int64)a3);
  }
  return (unsigned int)StdMarshal;
}

/*
 * XREFs of ?FlushRemovedPendingActivations@UwpWindowEventDispatcher@@AEAAXXZ
 * Callers:
 *     ?v_ShutdownServices@UwpWindowEventDispatcher@@UEAAJPEAUIProfferService@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6f97718575e1cd15cbb9f08738e16ff5___::Run
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$PendingActivationDelete@AEA_KPEBG@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall UwpWindowEventDispatcher::FlushRemovedPendingActivations(RTL_SRWLOCK *this)
{
  __int64 v2; // rdi
  void *v3; // rbx
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  while ( this[71].Ptr )
  {
    AcquireSRWLockExclusive(this + 61);
    v2 = *(_QWORD *)(*(_QWORD *)this[70].Ptr + 16LL);
    v7 = v2;
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    }
    v3 = *(void **)this[70].Ptr;
    v4 = *(_QWORD **)v3;
    --this[71].Ptr;
    **((_QWORD **)v3 + 1) = v4;
    v4[1] = *((_QWORD *)v3 + 1);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v3 + 2);
    std::_Deallocate<16,0>(v3, 0x18uLL);
    if ( this != (RTL_SRWLOCK *)-488LL )
    {
      ReleaseSRWLockExclusive(this + 61);
    }
    v5 = *(_QWORD *)(v2 + 24);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 16), 0LL);
    ViewManagerInteropTraceLogging::PendingActivationDelete<unsigned __int64 &,unsigned short const *>(
      (__int64 *)(v2 + 8),
      (__int64 *)&StringRawBuffer);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  }
}

/*
 * XREFs of ?GetEnterpriseId@CApplicationViewBase@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewBase::GetEnterpriseId(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = this + 6;
  AcquireSRWLockShared(this + 6);
  v5 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 64))(this);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      188LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( this[8].Ptr )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64)&this[8],
           a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        192LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    v7 = 0;
  }
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return v7;
}

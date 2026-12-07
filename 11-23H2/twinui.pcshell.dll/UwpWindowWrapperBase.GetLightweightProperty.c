/*
 * XREFs of ?GetLightweightProperty@UwpWindowWrapperBase@@UEAAJPEBGPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@LightweightPropertySet@@QEAAJPEBGPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UwpWindowWrapperBase::GetLightweightProperty(
        UwpWindowWrapperBase *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  int Property; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *SRWLock; // [rsp+30h] [rbp+8h]

  v6 = *((_QWORD *)this + 35);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 216LL))(v6);
    Property = LightweightPropertySet::GetProperty((UwpWindowWrapperBase *)((char *)this + 200), a2, a3);
    v9 = Property;
    if ( Property >= 0 )
    {
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      result = 0LL;
    }
    else if ( Property == -2147023728 )
    {
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      result = 2147943568LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        361LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)Property);
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16C,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v8);
  }
  return result;
}

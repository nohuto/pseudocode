/*
 * XREFs of ?TryEnsurePackageRegistered@ProtocolLauncher@Utils@@AEAAXXZ
 * Callers:
 *     ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 * Callees:
 *     ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall Utils::ProtocolLauncher::TryEnsurePackageRegistered(Utils::ProtocolLauncher *this)
{
  RTL_SRWLOCK *v2; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int EffectivePackageStatusForUserSid; // eax
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  if ( *((_BYTE *)this + 40) )
  {
    if ( v2 )
    {
      ReleaseSRWLockShared(v2);
    }
  }
  else
  {
    if ( v2 )
    {
      ReleaseSRWLockShared(v2);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
    EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(0LL, (__int64)StringRawBuffer, (__int64)&v9);
    try
    {
      if ( EffectivePackageStatusForUserSid )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          329LL,
          (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
          (const char *)EffectivePackageStatusForUserSid,
          v7);
      }
      if ( (v9 & 0x400800) != 0 )
      {
        wil::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(&v10);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 264LL))(v10, *((_QWORD *)this + 3));
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            333LL,
            (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
            (const char *)(unsigned int)v5,
            v7);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
      }
      AcquireSRWLockExclusive(v2);
      *((_BYTE *)this + 40) = 1;
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x153,
        (unsigned int)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
        v6);
    }
  }
}

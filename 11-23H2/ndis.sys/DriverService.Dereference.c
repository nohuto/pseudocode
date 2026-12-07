/*
 * XREFs of ?Dereference@DriverService@@QEAAXXZ
 * Callers:
 *     ?DereferenceModule@KLoader@@QEAAXPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     wil::details::lambda_call__lambda_16f7d953e3aee9e3fcfcb9da7fdb0623___::_lambda_call__lambda_16f7d953e3aee9e3fcfcb9da7fdb0623___
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?Close@DriverService@@QEAAXXZ
 *     WPP_RECORDER_SF_qD
 */

void __fastcall DriverService::Dereference(DriverService *this)
{
  int v2; // eax
  int v3; // eax
  KLockHolder v4; // [rsp+40h] [rbp-28h] BYREF

  v4.m_State = Unlocked;
  v4.m_Lock = (KPushLockBase *)((char *)this + 8);
  v4.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v4);
  v2 = *((_DWORD *)this + 4);
  if ( !v2 )
  {
    NT_ASSERT("m_referenceCount > 0");
  }
  v3 = v2 - 1;
  *((_DWORD *)this + 4) = v3;
  if ( !v3 )
  {
    DriverService::Close((void **)this);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDu,
      (LPGUID)&WPP_306c5f62fe7235e3b3f6b40a211ce2fc_Traceguids,
      this,
      *((_DWORD *)this + 4));
  }
  KLockHolder::~KLockHolder(&v4);
}

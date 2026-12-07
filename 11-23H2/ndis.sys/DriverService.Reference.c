/*
 * XREFs of ?Reference@DriverService@@QEAAJXZ
 * Callers:
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?Close@DriverService@@QEAAXXZ
 *     ?LoadDriver@@YAJPEAU_UNICODE_STRING@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall DriverService::Reference(DriverService *this)
{
  unsigned __int32 Driver; // edi
  __int64 v3; // rax
  int v4; // eax
  KLockHolder v6; // [rsp+40h] [rbp-28h] BYREF

  v6.m_State = Unlocked;
  v6.m_Lock = (KPushLockBase *)((char *)this + 8);
  v6.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v6);
  if ( *((_DWORD *)this + 4) )
  {
    goto LABEL_13;
  }
  if ( *((_QWORD *)this + 3) )
  {
    NT_ASSERT("m_driverObject == nullptr");
  }
  Driver = LoadDriver(*(struct _UNICODE_STRING **)this);
  v3 = *((_QWORD *)this + 3);
  if ( Driver )
  {
    if ( v3 )
    {
      DriverService::Close((void **)this);
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_306c5f62fe7235e3b3f6b40a211ce2fc_Traceguids,
        Driver);
    }
    goto LABEL_16;
  }
  if ( v3 )
  {
LABEL_13:
    v4 = *((_DWORD *)this + 4) + 1;
    *((_DWORD *)this + 4) = v4;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0xCu,
        (LPGUID)&WPP_306c5f62fe7235e3b3f6b40a211ce2fc_Traceguids,
        this,
        v4);
    }
    Driver = 0;
  }
  else
  {
    DriverService::Close((void **)this);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (LPGUID)&WPP_306c5f62fe7235e3b3f6b40a211ce2fc_Traceguids);
    }
    Driver = -1073741637;
  }
LABEL_16:
  KLockHolder::~KLockHolder(&v6);
  return Driver;
}

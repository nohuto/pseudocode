/*
 * XREFs of ?CreateQueue@FxPkgIo@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@PEAPEAVFxIoQueue@@@Z
 * Callers:
 *     ?PostCreateDeviceInitialize@FxPkgGeneral@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     imp_WdfIoQueueCreate
 * Callees:
 *     ?_Create@FxIoQueue@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_IO_QUEUE_CONFIG@@PEAVFxDriver@@PEAVFxPkgIo@@EPEAPEAV1@@Z
 *     ?AddIoQueue@FxPkgIo@@AEAAXPEAVFxIoQueue@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?GetCxDeviceInfo@FxDevice@@QEAAPEAUFxCxDeviceInfo@@PEAVFxDriver@@@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qqqd
 */

__int64 __fastcall FxPkgIo::CreateQueue(
        FxPkgIo *this,
        _WDF_IO_QUEUE_CONFIG *Config,
        _WDF_OBJECT_ATTRIBUTES *QueueAttributes,
        FxDriver *Caller,
        FxIoQueue **ppQueue)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  WDFDRIVER__ *Driver; // rdx
  __int64 result; // rax
  FxIoQueue *v12; // rdi
  int v13; // esi
  unsigned __int8 v14; // r8
  void *ParentObject; // rdx
  FxDeviceBase *m_DeviceBase; // rcx
  FxDeviceBase *v17; // rdx
  unsigned __int16 m_ObjectSize; // ax
  const void *_a3; // rdx
  bool v20; // zf
  unsigned __int16 v21; // ax
  const void *v22; // rcx
  const void *v23; // rdx
  FxDriver *pDriver[4]; // [rsp+50h] [rbp-20h] BYREF
  FxObject *pParent; // [rsp+A0h] [rbp+30h] BYREF
  FxIoQueue *pQueue; // [rsp+B0h] [rbp+40h] BYREF

  m_Globals = this->m_Globals;
  pParent = 0LL;
  pQueue = 0LL;
  pDriver[0] = 0LL;
  if ( QueueAttributes && (ParentObject = QueueAttributes->ParentObject) != 0LL )
  {
    FxObjectHandleGetPtr(m_Globals, (unsigned __int64)ParentObject, 0x1000u, (void **)&pParent);
    pDriver[1] = 0LL;
    pDriver[2] = (FxDriver *)5379;
    m_DeviceBase = pParent->m_DeviceBase;
    if ( !m_DeviceBase )
    {
      v23 = (const void *)((unsigned __int64)pParent ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !pParent->m_ObjectSize )
      {
        v23 = 0LL;
      }
      WPP_IFR_SF_q(pParent->m_Globals, 2u, 0x14u, 0xBu, (_GUID *)WPP_FxDeviceBase_cpp_Traceguids, v23);
      WPP_IFR_SF_qd(
        m_Globals,
        2u,
        0xDu,
        0x1Bu,
        (_GUID *)WPP_FxPkgIo_cpp_Traceguids,
        QueueAttributes->ParentObject,
        -1073741808);
      return 3221225488LL;
    }
    v17 = this->m_DeviceBase;
    if ( m_DeviceBase != v17 )
    {
      m_ObjectSize = v17->m_ObjectSize;
      _a3 = (const void *)((unsigned __int64)v17 ^ 0xFFFFFFFFFFFFFFF8uLL);
      v20 = m_ObjectSize == 0;
      v21 = m_DeviceBase->m_ObjectSize;
      if ( v20 )
      {
        _a3 = 0LL;
      }
      v22 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v21 )
      {
        v22 = 0LL;
      }
      WPP_IFR_SF_qqqd(
        m_Globals,
        2u,
        0xDu,
        0x1Cu,
        (_GUID *)WPP_FxPkgIo_cpp_Traceguids,
        QueueAttributes->ParentObject,
        v22,
        _a3,
        -1073741808);
      return 3221225488LL;
    }
  }
  else
  {
    pParent = this;
  }
  if ( Config->Size > 0x58 )
  {
    Driver = Config->Driver;
    if ( Driver )
    {
      FxObjectHandleGetPtr(this->m_Globals, (unsigned __int64)Driver, 0x1001u, (void **)pDriver);
    }
  }
  result = FxIoQueue::_Create(m_Globals, QueueAttributes, Config, Caller, this, this->m_PowerStateOn, &pQueue);
  if ( (int)result >= 0 )
  {
    v12 = pQueue;
    if ( pDriver[0] )
    {
      v12->m_CxDeviceInfo = FxDevice::GetCxDeviceInfo(this->m_Device, pDriver[0]);
    }
    v13 = FxObject::Commit(v12, QueueAttributes, 0LL, pParent, 1u);
    if ( v13 < 0 )
    {
      FxObject::DeleteFromFailedCreate(v12);
    }
    else
    {
      FxPkgIo::AddIoQueue(this, v12, v14);
      *ppQueue = v12;
    }
    return (unsigned int)v13;
  }
  return result;
}

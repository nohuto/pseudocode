/*
 * XREFs of ?PostCreateDeviceInitialize@FxPkgFdo@@QEAAJXZ
 * Callers:
 *     ?FdoInitialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?AllocateTarget@FxDeviceBase@@QEAAJPEAPEAVFxIoTarget@@E@Z
 *     ?PostCreateDeviceInitialize@FxPkgPnp@@QEAAJXZ
 *     ?QueryForDsfInterface@FxPkgFdo@@AEAAJXZ
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall FxPkgFdo::PostCreateDeviceInitialize(FxPkgFdo *this, __int64 a2, void *a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  int Target; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // r9
  FxDeviceBase *m_DeviceBase; // rcx

  result = FxPkgPnp::PostCreateDeviceInitialize(this, a2, a3);
  if ( (int)result >= 0 )
  {
    if ( !this->m_Globals->FxDsfOn || (result = FxPkgFdo::QueryForDsfInterface(this), (int)result >= 0) )
    {
      Target = FxDeviceBase::AllocateTarget(this->m_DeviceBase, &this->m_DefaultTarget, 0, v5);
      if ( (unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(v8, v7, v9, v10) )
      {
        if ( Target < 0 )
        {
          return (unsigned int)Target;
        }
      }
      else if ( Target < 0 )
      {
        goto LABEL_9;
      }
      FxObject::AddRef(
        this->m_DefaultTarget,
        this,
        1570,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgfdo.cpp");
LABEL_9:
      m_DeviceBase = this->m_DeviceBase;
      if ( BYTE2(m_DeviceBase[1].m_ChildEntry.Blink) )
      {
        Target = FxDeviceBase::AllocateTarget(m_DeviceBase, &this->m_SelfTarget, 1u, v11);
        if ( Target >= 0 )
        {
          FxObject::AddRef(
            this->m_SelfTarget,
            this,
            1580,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgfdo.cpp");
        }
      }
      return (unsigned int)Target;
    }
  }
  return result;
}

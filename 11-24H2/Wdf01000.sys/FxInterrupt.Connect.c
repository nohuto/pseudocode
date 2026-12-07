/*
 * XREFs of ?Connect@FxInterrupt@@QEAAJK@Z
 * Callers:
 *     ?ForceReconnect@FxInterrupt@@QEAAJXZ
 *     ?NotifyResourceObjectsD0@FxPkgPnp@@AEAAJK@Z
 * Callees:
 *     ?ConnectInternal@FxInterrupt@@QEAAJXZ
 *     ?InterruptEnable@FxInterrupt@@AEAAJXZ
 *     ?IsActiveForWake@FxInterrupt@@QEAAEXZ
 *     ?IsSoftDisconnectCapable@FxInterrupt@@QEAAEXZ
 *     ?ReportActive@FxInterrupt@@QEAAXE@Z
 *     WPP_IFR_SF_qDDDDsdisd
 *     WPP_IFR_SF_qqqd
 */

__int64 __fastcall FxInterrupt::Connect(FxInterrupt *this, char NotifyFlags)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbp
  __int64 v4; // rdx
  FxInterrupt *v5; // rcx
  int v6; // r8d
  int id; // esi
  __int64 result; // rax
  unsigned int v9; // ebx
  const char *_a10; // r10
  const char *flags; // r9
  FxDeviceBase *m_DeviceBase; // r8
  const void *v13; // rdx
  unsigned __int16 m_ObjectSize; // cx
  const void *v15; // r8
  _GUID *traceGuid; // [rsp+20h] [rbp-68h]

  m_Globals = this->m_Globals;
  if ( (NotifyFlags & 8) != 0 && FxInterrupt::IsActiveForWake(this) )
  {
    this->m_WakeInterruptMachine->m_ActiveForWake = 0;
    return 0LL;
  }
  if ( FxInterrupt::IsSoftDisconnectCapable(this) && v6 )
  {
    LOBYTE(v4) = 1;
    FxInterrupt::ReportActive(v5, v4);
$Enable:
    result = FxInterrupt::InterruptEnable(this);
    v9 = result;
    if ( (int)result < 0 )
    {
      m_DeviceBase = this->m_DeviceBase;
      v13 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      m_ObjectSize = m_DeviceBase->m_ObjectSize;
      if ( !this->m_ObjectSize )
      {
        v13 = 0LL;
      }
      v15 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !m_ObjectSize )
      {
        v15 = 0LL;
      }
      WPP_IFR_SF_qqqd(
        m_Globals,
        2u,
        0xCu,
        0x18u,
        (_GUID *)WPP_InterruptObject_cpp_Traceguids,
        v15,
        v13,
        this->m_Interrupt,
        result);
      return v9;
    }
    else
    {
      this->m_Enabled = 1;
    }
    return result;
  }
  if ( v5->m_ForceDisconnected || !v5->m_InterruptInfo.Vector )
  {
    return 0LL;
  }
  if ( (v4 & 1) != 0 )
  {
    goto $Enable;
  }
  id = FxInterrupt::ConnectInternal(v5);
  if ( id >= 0 )
  {
    this->m_Connected = 1;
    this->m_Active = 1;
    goto $Enable;
  }
  this->m_Interrupt = 0LL;
  _a10 = "True";
  flags = "True";
  if ( !this->m_FloatingSave )
  {
    flags = "False";
  }
  if ( this->m_InterruptInfo.ShareDisposition != 3 )
  {
    _a10 = "False";
  }
  WPP_IFR_SF_qDDDDsdisd(
    m_Globals,
    this->m_SynchronizeIrql,
    this->m_InterruptInfo.Irql,
    (unsigned __int16)flags,
    traceGuid,
    this->m_SpinLock,
    this->m_InterruptInfo.Vector,
    this->m_InterruptInfo.Irql,
    this->m_SynchronizeIrql,
    this->m_InterruptInfo.Mode,
    _a10,
    this->m_InterruptInfo.Group,
    this->m_InterruptInfo.TargetProcessorSet,
    flags,
    id);
  return (unsigned int)id;
}

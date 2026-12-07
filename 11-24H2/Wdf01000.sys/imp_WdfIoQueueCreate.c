/*
 * XREFs of imp_WdfIoQueueCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateQueue@FxPkgIo@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@PEAPEAVFxIoQueue@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?InitializeDefaultQueue@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxIoQueue@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDDDd
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 */

__int64 __fastcall imp_WdfIoQueueCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _WDF_IO_QUEUE_CONFIG *Config,
        _WDF_OBJECT_ATTRIBUTES *QueueAttributes,
        WDFQUEUE__ **Queue)
{
  _FX_DRIVER_GLOBALS *v9; // rdi
  __int64 result; // rax
  unsigned __int8 v11; // dl
  unsigned int v12; // r8d
  unsigned __int16 v13; // r9
  unsigned int Size; // ecx
  unsigned __int8 DefaultQueue; // cl
  WDFQUEUE__ **v16; // r14
  FxPkgIo *m_PkgIo; // r15
  int _a2; // ebx
  FxIoQueue *v19; // rbx
  unsigned __int64 v20; // rbx
  unsigned __int16 v21; // r9
  unsigned int v22; // r8d
  int v23; // esi
  const void *v24; // rax
  FxIoQueue **ppQueue; // [rsp+20h] [rbp-78h]
  FxIoQueue *pQueue; // [rsp+50h] [rbp-48h] BYREF
  ULONG_PTR retaddr; // [rsp+98h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+A0h] [rbp+8h] BYREF
  FxDevice *pDevice; // [rsp+B0h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  pQueue = 0LL;
  if ( !Config )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  v9 = pFxDriverGlobals;
  result = FxValidateObjectAttributes(pFxDriverGlobals, QueueAttributes, 6);
  if ( (int)result >= 0 )
  {
    Size = Config->Size;
    if ( ((Config->Size - 80) & 0xFFFFFFE7) != 0 || Size == 104 )
    {
      WPP_IFR_SF_DDDDd(v9, v11, v12, v13, (const _GUID *)ppQueue, Size);
      return 3221225476LL;
    }
    DefaultQueue = Config->DefaultQueue;
    v16 = Queue;
    if ( !DefaultQueue && !Queue )
    {
      _a2 = -1073741582;
      WPP_IFR_SF_D(v9, 2u, 0xDu, 0xBu, (_GUID *)WPP_FxIoQueueApi_cpp_Traceguids, 0xC00000F2);
      return (unsigned int)_a2;
    }
    m_PkgIo = pDevice->m_PkgIo;
    if ( !DefaultQueue )
    {
      goto LABEL_8;
    }
    if ( pDevice->m_Legacy )
    {
      if ( (pDevice->m_DeviceObject.m_DeviceObject->Flags & 0x80u) == 0 )
      {
        v22 = 12;
        v21 = 12;
        goto LABEL_26;
      }
    }
    else if ( pDevice->m_CurrentPnpState != WdfDevStatePnpInit )
    {
      v21 = 13;
      v22 = 12;
LABEL_26:
      _a2 = -1073741436;
LABEL_19:
      WPP_IFR_SF_qd(v9, 2u, v22, v21, (_GUID *)WPP_FxIoQueueApi_cpp_Traceguids, Device, _a2);
      return (unsigned int)_a2;
    }
LABEL_8:
    _a2 = FxPkgIo::CreateQueue(
            m_PkgIo,
            Config,
            QueueAttributes,
            *(FxDriver **)&DriverGlobals[-7].DriverName[8],
            &pQueue);
    if ( _a2 >= 0 )
    {
      v19 = pQueue;
      if ( Config->DefaultQueue
        && (v23 = FxPkgIo::InitializeDefaultQueue(m_PkgIo, (unsigned __int64)pDevice, pQueue), v23 < 0) )
      {
        WPP_IFR_SF_qq(v9, 2u, 0xDu, 0xFu, (_GUID *)WPP_FxIoQueueApi_cpp_Traceguids, m_PkgIo, Device);
        FxObject::DeleteFromFailedCreate(v19);
        return (unsigned int)v23;
      }
      else
      {
        if ( v9->FxVerboseOn )
        {
          if ( v19->m_ObjectSize )
          {
            v24 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v24 = 0LL;
          }
          WPP_IFR_SF_q(v9, 5u, 0xDu, 0x10u, (_GUID *)WPP_FxIoQueueApi_cpp_Traceguids, v24);
        }
        if ( v16 )
        {
          if ( v19->m_ObjectSize )
          {
            v20 = (unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL;
          }
          else
          {
            v20 = 0LL;
          }
          *v16 = (WDFQUEUE__ *)v20;
        }
        return 0LL;
      }
    }
    v21 = 14;
    v22 = 13;
    goto LABEL_19;
  }
  return result;
}

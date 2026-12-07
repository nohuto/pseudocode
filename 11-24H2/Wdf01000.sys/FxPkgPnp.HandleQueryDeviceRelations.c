/*
 * XREFs of ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 * Callers:
 *     ?_PnpQueryDeviceRelations@FxPkgFdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 *     ?PnpQueryDeviceRelations@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?_ComputeRelationsSize@FxChildList@@SA_KK@Z
 *     ?GetNextEntryLocked@FxTransactionedList@@IEAAPEAUFxTransactionedEntry@@PEAU2@@Z
 *     ?Invoke@FxPnpDeviceD0EntryPostInterruptsEnabled@@QEAAJPEAUWDFDEVICE__@@W4_WDF_POWER_DEVICE_STATE@@@Z
 *     ?LockForEnum@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?UnlockFromEnum@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     WPP_IFR_SF_qdd
 */

__int64 __fastcall FxPkgPnp::HandleQueryDeviceRelations(FxPkgPnp *this, FxIrp *Irp, FxRelatedDeviceList *List)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  _IRP *m_Irp; // rax
  unsigned int v9; // r14d
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  FxDeviceBase *m_DeviceBase; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  WDFDEVICE__ *v13; // rdx
  bool v14; // r12
  unsigned int *Information; // rdi
  __int64 v16; // rdx
  FxTransactionedEntry *NextEntryLocked; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  _DWORD *Pool2; // rsi
  SIZE_T v21; // rax
  ULONG v22; // r8d
  unsigned int i; // ebx
  unsigned __int8 m_Retries; // bl
  FxDeviceBase *v25; // rcx
  unsigned __int16 m_ObjectSize; // ax
  const void *_a1; // rcx
  size_t v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  void *v33; // rcx
  _FX_DRIVER_GLOBALS *globals; // [rsp+40h] [rbp-48h]
  DEVICE_RELATION_TYPE Type; // [rsp+A8h] [rbp+20h]

  v3 = 0;
  if ( !List )
  {
    return 3221225659LL;
  }
  m_Irp = Irp->m_Irp;
  v9 = 0;
  m_Globals = this->m_Globals;
  m_DeviceBase = this->m_DeviceBase;
  globals = m_Globals;
  CurrentStackLocation = m_Irp->Tail.Overlay.CurrentStackLocation;
  LOWORD(m_Irp) = m_DeviceBase->m_ObjectSize;
  v13 = (WDFDEVICE__ *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !(_WORD)m_Irp )
  {
    v13 = 0LL;
  }
  Type = CurrentStackLocation->Parameters.QueryDeviceRelations.Type;
  FxPnpDeviceD0EntryPostInterruptsEnabled::Invoke(&this->m_DeviceRelationsQuery, v13, Type);
  v14 = 0;
  Information = (unsigned int *)Irp->m_Irp->IoStatus.Information;
  FxTransactionedList::LockForEnum(List, m_Globals);
  v16 = 0LL;
  while ( 1 )
  {
    NextEntryLocked = FxTransactionedList::GetNextEntryLocked(
                        List,
                        (FxTransactionedEntry *)((v16 + 104) & -(__int64)(v16 != 0)));
    v16 = (unsigned __int64)&NextEntryLocked[-3].m_TransactionedObject & ((unsigned __int128)-(__int128)(unsigned __int64)NextEntryLocked >> 64);
    if ( !v16 )
    {
      break;
    }
    ++v3;
  }
  if ( !v3 )
  {
    if ( List->m_NeedReportMissing == (_DWORD)v18 || Information )
    {
      FxTransactionedList::UnlockFromEnum(List, m_Globals);
      return 3221225659LL;
    }
    goto LABEL_17;
  }
  if ( !Information )
  {
LABEL_17:
    v21 = FxChildList::_ComputeRelationsSize(v3);
    Pool2 = ExAllocatePool2(0x100uLL, v21, v22);
    if ( Pool2 )
    {
      if ( Information && *Information )
      {
        v28 = FxChildList::_ComputeRelationsSize(*Information);
        memmove(Pool2, Information, v28);
      }
      v29 = 0LL;
      while ( 1 )
      {
        v30 = (__int64)FxTransactionedList::GetNextEntryLocked(
                         List,
                         (FxTransactionedEntry *)((v29 + 104) & -(__int64)(v29 != 0)));
        v31 = v30 - 104;
        v32 = -v30;
        v29 = v31 & -(__int64)(v32 != 0);
        if ( !v29 )
        {
          break;
        }
        v33 = *(void **)((v31 & -(__int64)(v32 != 0)) + 0x98);
        if ( *(_DWORD *)(v29 + 160) == 1 )
        {
          *(_DWORD *)(v29 + 160) = 2;
        }
        *(_QWORD *)&Pool2[2 * *Pool2 + 2] = v33;
        ObfReferenceObject(v33);
        ++*Pool2;
      }
      v14 = 0;
      List->m_Retries = 0;
    }
    else
    {
      if ( Information )
      {
        for ( i = 0; i < *Information; ++i )
        {
          ObfDereferenceObject(*(PVOID *)&Information[2 * i + 2]);
        }
      }
      ++List->m_Retries;
      v9 = -1073741670;
      m_Retries = List->m_Retries;
      v25 = this->m_DeviceBase;
      m_ObjectSize = v25->m_ObjectSize;
      _a1 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !m_ObjectSize )
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_qdd(globals, 2u, 0xCu, 0x1Fu, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, _a1, Type, -1073741670);
      v14 = m_Retries < 3u;
    }
    goto LABEL_34;
  }
  if ( !(unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(
                        (__int64)&NextEntryLocked[-3].m_TransactionedObject,
                        0LL,
                        v18,
                        v19)
    || v3 + *Information >= v3 )
  {
    v3 += *Information;
    goto LABEL_17;
  }
  v9 = -1073741675;
  Pool2 = 0LL;
LABEL_34:
  FxTransactionedList::UnlockFromEnum(List, this->m_Globals);
  if ( Information )
  {
    ExFreePoolWithTag(Information, 0);
  }
  if ( v14 )
  {
    IoInvalidateDeviceRelations(this->m_DeviceBase->m_PhysicalDevice.m_DeviceObject, Type);
  }
  result = v9;
  Irp->m_Irp->IoStatus.Status = v9;
  Irp->m_Irp->IoStatus.Information = (unsigned __int64)Pool2;
  return result;
}

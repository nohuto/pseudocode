/*
 * XREFs of ?ProcessBusRelations@FxChildList@@QEAAJPEAPEAU_DEVICE_RELATIONS@@@Z
 * Callers:
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?_ComputeRelationsSize@FxChildList@@SA_KK@Z
 *     ?CloneEntryLocked@FxChildList@@IEAAEPEAU_LIST_ENTRY@@PEAUFxDeviceDescriptionEntry@@E@Z
 *     ?CreateDevice@FxChildList@@IEAAEPEAUFxDeviceDescriptionEntry@@PEAE@Z
 *     ?DrainFreeListHead@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?ProcessModificationsLocked@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ReenumerateEntryLocked@FxChildList@@IEAAEPEAUFxDeviceDescriptionEntry@@E@Z
 *     memmove
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 *     WPP_IFR_SF_qqq
 */

__int64 __fastcall FxChildList::ProcessBusRelations(FxChildList *this, _LIST_ENTRY **DeviceRelations)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  char v4; // bp
  _DEVICE_RELATIONS *v5; // r15
  KIRQL v6; // al
  _LIST_ENTRY *p_m_DescriptionListHead; // r13
  _LIST_ENTRY *Flink; // r14
  KIRQL v9; // r12
  unsigned int v10; // ebx
  _LIST_ENTRY *_a3; // r14
  char v12; // r13
  int v13; // ebp
  unsigned __int8 v14; // r12
  KIRQL v15; // al
  KIRQL v16; // bl
  unsigned __int8 v17; // r8
  SIZE_T v19; // rax
  _LIST_ENTRY *v20; // rbx
  FxChildList *v21; // r13
  _DEVICE_OBJECT *v22; // rbx
  _LIST_ENTRY *v23; // rdx
  const void *_a1; // rcx
  _LIST_ENTRY *v25; // rdx
  const void *v26; // rcx
  _LIST_ENTRY *v27; // rbx
  _LIST_ENTRY *v28; // rbp
  _LIST_ENTRY *v29; // rdx
  const void *v30; // rcx
  const void *v31; // rcx
  const void *v32; // rbx
  const void *v33; // rax
  _LIST_ENTRY *v34; // rbx
  int v35; // eax
  _LIST_ENTRY *v36; // rdx
  const void *v37; // rcx
  _LIST_ENTRY *v38; // rdx
  const void *v39; // rcx
  _LIST_ENTRY *v40; // rdx
  const void *v41; // rcx
  _LIST_ENTRY *v42; // rdx
  const void *v43; // rcx
  const void *v44; // rcx
  size_t v45; // rax
  _LIST_ENTRY *v46; // rdx
  const void *v47; // rcx
  _LIST_ENTRY *v48; // rdx
  const void *v49; // rcx
  PVOID *Objects; // rbx
  __int64 Count; // rdi
  unsigned __int8 invalidateRelations; // [rsp+40h] [rbp-78h] BYREF
  KIRQL v53; // [rsp+41h] [rbp-77h]
  int v54; // [rsp+44h] [rbp-74h]
  _DEVICE_RELATIONS *Pool2; // [rsp+48h] [rbp-70h]
  _LIST_ENTRY *v56; // [rsp+50h] [rbp-68h]
  _LIST_ENTRY freeHead; // [rsp+58h] [rbp-60h] BYREF
  char v58; // [rsp+C0h] [rbp+8h]
  char v60; // [rsp+D0h] [rbp+18h]
  KIRQL NewIrql; // [rsp+D8h] [rbp+20h]
  KIRQL NewIrqla; // [rsp+D8h] [rbp+20h]

  FxVerifierCheckIrqlLevel(this->m_Globals, 0);
  m_Globals = this->m_Globals;
  v4 = 0;
  freeHead.Blink = &freeHead;
  v60 = 1;
  v58 = 0;
  invalidateRelations = 0;
  v5 = 0LL;
  freeHead.Flink = &freeHead;
  v6 = KeAcquireSpinLockRaiseToDpc(&this->m_ListLock);
  p_m_DescriptionListHead = &this->m_DescriptionListHead;
  this->m_State = ListLockedForEnum;
  Flink = this->m_DescriptionListHead.Flink;
  v9 = v6;
  v53 = v6;
  v10 = 0;
  NewIrql = 0;
  if ( Flink != &this->m_DescriptionListHead )
  {
    do
    {
      if ( LODWORD(Flink[1].Flink) == 1 || LODWORD(Flink[1].Flink) == 2 )
      {
        ++v10;
      }
      else if ( LODWORD(Flink[1].Flink) == 4 )
      {
        if ( m_Globals->FxVerboseOn )
        {
          v23 = Flink[4].Flink;
          _a1 = (const void *)((unsigned __int64)v23 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !WORD1(v23->Blink) )
          {
            _a1 = 0LL;
          }
          WPP_IFR_SF_qq(m_Globals, 5u, 0xCu, 0x22u, (_GUID *)WPP_FxChildList_cpp_Traceguids, _a1, v23[9].Flink);
        }
        v4 = 1;
      }
      Flink = Flink->Flink;
    }
    while ( Flink != p_m_DescriptionListHead );
    v9 = v53;
    NewIrql = v4;
  }
  KeReleaseSpinLock(&this->m_ListLock, v9);
  _a3 = *DeviceRelations;
  v56 = *DeviceRelations;
  if ( v10 )
  {
    if ( _a3 )
    {
      v10 += LODWORD(_a3->Flink);
    }
  }
  else
  {
    if ( !v4 )
    {
      if ( m_Globals->FxVerboseOn )
      {
        v31 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !this->m_ObjectSize )
        {
          v31 = 0LL;
        }
        WPP_IFR_SF_q(m_Globals, 5u, 0xCu, 0x24u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v31);
      }
LABEL_5:
      v12 = 0;
      v13 = -1073741637;
LABEL_6:
      v14 = v58;
      goto $Done_8;
    }
    if ( _a3 )
    {
      v27 = p_m_DescriptionListHead->Flink;
      if ( p_m_DescriptionListHead->Flink != p_m_DescriptionListHead )
      {
        do
        {
          v28 = v27->Flink;
          if ( LODWORD(v27[1].Flink) == 4 )
          {
            v29 = v27[4].Flink;
            v30 = (const void *)((unsigned __int64)v29 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !WORD1(v29->Blink) )
            {
              v30 = 0LL;
            }
            WPP_IFR_SF_qq(m_Globals, 4u, 0xCu, 0x23u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v30, v29[9].Flink);
            LODWORD(v27[1].Flink) = 3;
            BYTE3(v27[5].Flink) = 1;
          }
          v27 = v28;
        }
        while ( v28 != p_m_DescriptionListHead );
        _a3 = v56;
        v5 = 0LL;
      }
      goto LABEL_5;
    }
  }
  v19 = FxChildList::_ComputeRelationsSize(v10);
  Pool2 = (_DEVICE_RELATIONS *)ExAllocatePool2(0x100uLL, v19, m_Globals->Tag);
  v5 = Pool2;
  if ( !Pool2 )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0xCu, 0x25u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v10);
    ++this->m_EnumRetries;
    v13 = -1073741637;
    v60 = 0;
    v54 = -1073741637;
    if ( this->m_EnumRetries > 3u )
    {
      if ( NewIrql )
      {
        v32 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        v33 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !this->m_ObjectSize )
        {
          v33 = 0LL;
        }
        WPP_IFR_SF_q(m_Globals, 2u, 0xCu, 0x26u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v33);
      }
      else
      {
        v32 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      if ( !this->m_ObjectSize )
      {
        v32 = 0LL;
      }
      WPP_IFR_SF_qd(m_Globals, 2u, 0xCu, 0x27u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v32, 3);
    }
    else
    {
      v58 = 1;
    }
    if ( _a3 )
    {
      v34 = this->m_DescriptionListHead.Flink;
      if ( v34 != p_m_DescriptionListHead )
      {
        do
        {
          v56 = v34->Flink;
          v35 = (int)v34[1].Flink;
          if ( v35 == 2 )
          {
            v38 = v34[4].Flink;
            v39 = (const void *)((unsigned __int64)v38 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !WORD1(v38->Blink) )
            {
              v39 = 0LL;
            }
            WPP_IFR_SF_qqq(m_Globals, 4u, 0xCu, 0x28u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v39, v38[9].Flink, _a3);
            NewIrqla = KeAcquireSpinLockRaiseToDpc(&this->m_ListLock);
            if ( this->m_StaticList )
            {
              v42 = v34[4].Flink;
              v43 = (const void *)((unsigned __int64)v42 ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !WORD1(v42->Blink) )
              {
                v43 = 0LL;
              }
              WPP_IFR_SF_qq(m_Globals, 3u, 0xCu, 0x2Au, (_GUID *)WPP_FxChildList_cpp_Traceguids, v43, v42[9].Flink);
            }
            else if ( FxChildList::ReenumerateEntryLocked(this, (FxDeviceDescriptionEntry *)v34, 1u) )
            {
              v40 = v34[4].Flink;
              v41 = (const void *)((unsigned __int64)v40 ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !WORD1(v40->Blink) )
              {
                v41 = 0LL;
              }
              WPP_IFR_SF_qq(m_Globals, 4u, 0xCu, 0x29u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v41, v40[9].Flink);
              FxChildList::CloneEntryLocked(this, &freeHead, (FxDeviceDescriptionEntry *)v34, 1u);
            }
            LODWORD(v34[1].Flink) = 3;
            BYTE3(v34[5].Flink) = 1;
            KeReleaseSpinLock(&this->m_ListLock, NewIrqla);
          }
          else if ( v35 == 4 )
          {
            v36 = v34[4].Flink;
            v37 = (const void *)((unsigned __int64)v36 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !WORD1(v36->Blink) )
            {
              v37 = 0LL;
            }
            WPP_IFR_SF_qq(m_Globals, 4u, 0xCu, 0x2Bu, (_GUID *)WPP_FxChildList_cpp_Traceguids, v37, v36[9].Flink);
            LODWORD(v34[1].Flink) = 3;
            BYTE3(v34[5].Flink) = 1;
          }
          v34 = v56;
        }
        while ( v56 != p_m_DescriptionListHead );
        v5 = Pool2;
        v13 = v54;
      }
    }
    else
    {
      v13 = -1073741670;
    }
    goto LABEL_67;
  }
  if ( _a3 && LODWORD(_a3->Flink) )
  {
    if ( m_Globals->FxVerboseOn )
    {
      v44 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v44 = 0LL;
      }
      WPP_IFR_SF_qqd(
        m_Globals,
        5u,
        0xCu,
        0x2Cu,
        (_GUID *)WPP_FxChildList_cpp_Traceguids,
        v44,
        _a3,
        (unsigned int)_a3->Flink);
    }
    v45 = FxChildList::_ComputeRelationsSize((unsigned int)_a3->Flink);
    memmove(Pool2, _a3, v45);
  }
  v20 = this->m_DescriptionListHead.Flink;
  v13 = 0;
  if ( v20 == &this->m_DescriptionListHead )
  {
LABEL_67:
    v12 = v60;
    goto LABEL_6;
  }
  do
  {
    v21 = (FxChildList *)v20->Flink;
    switch ( LODWORD(v20[1].Flink) )
    {
      case 1:
        if ( m_Globals->FxVerboseOn )
        {
          WPP_IFR_SF_(m_Globals, 5u, 0xCu, 0x2Du, (_GUID *)WPP_FxChildList_cpp_Traceguids);
        }
        if ( FxChildList::CreateDevice(this, (FxDeviceDescriptionEntry *)v20, &invalidateRelations) )
        {
          v25 = v20[4].Flink;
          v26 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !WORD1(v25->Blink) )
          {
            v26 = 0LL;
          }
          WPP_IFR_SF_qq(m_Globals, 4u, 0xCu, 0x2Eu, (_GUID *)WPP_FxChildList_cpp_Traceguids, v26, v25[9].Flink);
LABEL_25:
          if ( m_Globals->FxVerboseOn )
          {
            v48 = v20[4].Flink;
            v49 = (const void *)((unsigned __int64)v48 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !WORD1(v48->Blink) )
            {
              v49 = 0LL;
            }
            WPP_IFR_SF_qq(m_Globals, 5u, 0xCu, 0x2Fu, (_GUID *)WPP_FxChildList_cpp_Traceguids, v49, v48[9].Flink);
          }
          v22 = (_DEVICE_OBJECT *)v20[4].Flink[9].Flink;
          ObfReferenceObject(v22);
          v5->Objects[v5->Count++] = v22;
        }
        break;
      case 2:
        goto LABEL_25;
      case 4:
        v46 = v20[4].Flink;
        v47 = (const void *)((unsigned __int64)v46 ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !WORD1(v46->Blink) )
        {
          v47 = 0LL;
        }
        WPP_IFR_SF_qq(m_Globals, 4u, 0xCu, 0x30u, (_GUID *)WPP_FxChildList_cpp_Traceguids, v47, v46[9].Flink);
        LODWORD(v20[1].Flink) = 3;
        BYTE3(v20[5].Flink) = 1;
        break;
    }
    v20 = (_LIST_ENTRY *)v21;
  }
  while ( v21 != (FxChildList *)&this->m_DescriptionListHead );
  v14 = invalidateRelations;
  _a3 = v56;
  v12 = 1;
$Done_8:
  v15 = KeAcquireSpinLockRaiseToDpc(&this->m_ListLock);
  this->m_State = ListUnlocked;
  v16 = v15;
  FxChildList::ProcessModificationsLocked(this, &freeHead);
  if ( v13 >= 0 )
  {
    this->m_EnumRetries = 0;
  }
  KeReleaseSpinLock(&this->m_ListLock, v16);
  if ( v14 )
  {
    IoInvalidateDeviceRelations(this->m_DeviceBase->m_PhysicalDevice.m_DeviceObject, BusRelations);
  }
  FxChildList::DrainFreeListHead(this, &freeHead, v17);
  if ( v12 )
  {
    if ( _a3 )
    {
      if ( m_Globals->FxVerboseOn )
      {
        WPP_IFR_SF_q(m_Globals, 5u, 0xCu, 0x31u, (_GUID *)WPP_FxChildList_cpp_Traceguids, _a3);
      }
      ExFreePoolWithTag(_a3, 0);
    }
    if ( v13 < 0 && v5 )
    {
      if ( v5->Count )
      {
        Objects = (PVOID *)v5->Objects;
        Count = v5->Count;
        do
        {
          ObfDereferenceObject(*Objects++);
          --Count;
        }
        while ( Count );
      }
      ExFreePoolWithTag(v5, 0);
      v5 = 0LL;
    }
    *DeviceRelations = (_LIST_ENTRY *)v5;
  }
  return (unsigned int)v13;
}

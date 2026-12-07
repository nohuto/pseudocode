/*
 * XREFs of ndisDispatchRequest
 * Callers:
 *     ndisDriverDispatch
 * Callees:
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisCheckAccess@@YAEPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAX@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     Feature_3003324730__private_IsEnabledDeviceUsage
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     ndisDriverSystemDispatch
 *     WPP_RECORDER_SF_qLd
 */

__int64 __fastcall ndisDispatchRequest(__int64 a1, struct _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int v4; // ebx
  __int64 v6; // rdx
  enum _NDIS_MP_REFTAG v7; // r9
  unsigned int v8; // eax
  char *v9; // rdi
  struct _NDIS_MINIPORT_BLOCK *v10; // rsi
  __int64 AoAc; // r14
  KIRQL v12; // al
  KIRQL v13; // r12
  char **v14; // rdx
  void **v15; // rcx
  int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  void *FsContext; // rcx
  _FILE_OBJECT *v21; // rax
  _OWORD *Pool2; // rax
  _OWORD *v23; // rdi
  void *v24; // r8
  _FILE_OBJECT *FileObject; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v28[8]; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+30h] [rbp-38h]
  void *v30; // [rsp+78h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = 259;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  switch ( CurrentStackLocation->MajorFunction )
  {
    case 0u:
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'coDN');
      v23 = Pool2;
      if ( Pool2 )
      {
        v24 = ndisSecurityDescriptor;
        *Pool2 = 0LL;
        Pool2[1] = 0LL;
        Pool2[2] = 0LL;
        *((_QWORD *)Pool2 + 6) = 0LL;
        *(_BYTE *)Pool2 = ndisCheckAccess(a2, CurrentStackLocation, v24);
        *((_BYTE *)v23 + 1) = ndisCheckAccess(a2, CurrentStackLocation, &unk_1C00DADD0);
        *((_BYTE *)v23 + 2) = ndisCheckAccess(a2, CurrentStackLocation, &unk_1C00F5D08);
        FileObject = CurrentStackLocation->FileObject;
        v30 = 0LL;
        FileObject->FsContext = v23;
        _InterlockedIncrement(&dword_1C00F5C28);
      }
      else
      {
        v30 = 0LL;
        v4 = -1073741670;
      }
      wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>(&v30);
      goto LABEL_40;
    case 2u:
      if ( !(unsigned int)Feature_3003324730__private_IsEnabledDeviceUsage() )
      {
        goto LABEL_40;
      }
      v21 = CurrentStackLocation->FileObject;
      FsContext = v21->FsContext;
      v21->FsContext = 0LL;
      if ( !FsContext )
      {
        goto LABEL_28;
      }
      goto LABEL_27;
    case 0xEu:
      v8 = ndisHandlePnPRequest(a2, v6, (unsigned int)CurrentStackLocation->MajorFunction - 14, v7);
      goto LABEL_31;
    case 0xFu:
LABEL_40:
      a2->IoStatus.Status = v4;
      IofCompleteRequest(a2, 2);
      goto LABEL_41;
    case 0x12u:
      v9 = (char *)CurrentStackLocation->FileObject->FsContext;
      v10 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v9 + 4);
      if ( *((_DWORD *)v9 + 6) && v10 && ndisReferenceMiniportByHandle(*((struct _NDIS_MINIPORT_BLOCK **)v9 + 4), 0, 3u) )
      {
        AoAc = (__int64)v10->AoAc;
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
        v13 = v12;
        if ( *((_QWORD *)v9 + 4) )
        {
          v14 = (char **)*((_QWORD *)v9 + 1);
          if ( v14[1] != v9 + 8 || (v15 = (void **)*((_QWORD *)v9 + 2), *v15 != v9 + 8) )
          {
            __fastfail(3u);
          }
          *v15 = v14;
          v14[1] = (char *)v15;
          --*(_DWORD *)(AoAc + 24);
          v16 = *((_DWORD *)v9 + 7);
          if ( v16 > 0 )
          {
            ndisAoAcActiveRefSubtract(AoAc, *((_DWORD *)v9 + 6), v16);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qLd(
                WPP_GLOBAL_Control->AutoLogContext,
                v17,
                0xEu,
                0x28u,
                (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
                v10,
                *((_DWORD *)v9 + 6),
                *(_DWORD *)(AoAc + 52));
            }
            if ( (byte_1C00F7643 & 4) != 0 )
            {
              LODWORD(v29) = *(_DWORD *)(AoAc + 52);
              *(_DWORD *)v28 = 0;
              LODWORD(MessageGuid) = *((_DWORD *)v9 + 6);
              McTemplateK0xqqq_EtwWriteTransfer(
                v18,
                &NicActiveReleased,
                &v10->InterfaceGuid,
                v10->NetLuid.Value,
                MessageGuid,
                *(_QWORD *)v28,
                v29);
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v13);
          ndisNicQuietCheckRef(v10);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v12);
        }
        ndisDereferenceMiniport(v10, 3u);
      }
      v19 = (_DWORD *)*((_QWORD *)v9 + 6);
      if ( v19 )
      {
        ndisIfDereferenceCompartmentForUser(v19);
        *((_QWORD *)v9 + 6) = 0LL;
      }
      if ( (unsigned int)Feature_3003324730__private_IsEnabledDeviceUsage() )
      {
        goto LABEL_40;
      }
      FsContext = v9;
      CurrentStackLocation->FileObject->FsContext = 0LL;
LABEL_27:
      ExFreePoolWithTag(FsContext, 0);
LABEL_28:
      _InterlockedDecrement(&dword_1C00F5C28);
      goto LABEL_40;
  }
  if ( CurrentStackLocation->MajorFunction != 23 )
  {
    v4 = -1073741822;
    goto LABEL_40;
  }
  v8 = ndisDriverSystemDispatch(a1, (__int64)a2);
LABEL_31:
  v4 = v8;
  if ( v8 != 259 )
  {
    goto LABEL_40;
  }
LABEL_41:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  return v4;
}

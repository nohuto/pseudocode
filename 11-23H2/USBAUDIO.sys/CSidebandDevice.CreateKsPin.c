/*
 * XREFs of ?CreateKsPin@CSidebandDevice@@AEAAJKPEATKSDATAFORMAT@@PEAPEAU_KSPIN@@@Z
 * Callers:
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetFilterInstance@CSidebandDevice@@AEAAJPEAPEAX@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::CreateKsPin(
        CSidebandDevice *this,
        int a2,
        union KSDATAFORMAT *Src,
        struct _KSPIN **a4)
{
  struct $58C2C1BF6568EE28BD9B872E6BA03976 *v5; // rsi
  char v9; // di
  char v10; // dl
  char v11; // r8
  int FilterInstance; // ebx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // dl
  char v15; // r8
  USHORT v16; // ax
  struct $58C2C1BF6568EE28BD9B872E6BA03976 *Pool2; // rax
  char v18; // dl
  char v19; // dl
  struct _KSPIN *ObjectFromFileObject; // rax
  char v21; // dl
  __int64 v22; // rdx
  char v23; // dl
  PVOID *Object; // [rsp+28h] [rbp-39h]
  HANDLE ConnectionHandle; // [rsp+58h] [rbp-9h] BYREF
  PVOID v27; // [rsp+60h] [rbp-1h] BYREF
  HANDLE FilterHandle; // [rsp+68h] [rbp+7h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v29; // [rsp+70h] [rbp+Fh] BYREF
  LONGLONG v30; // [rsp+88h] [rbp+27h]
  unsigned int v31; // [rsp+E0h] [rbp+7Fh] BYREF

  v31 = -1;
  v5 = 0LL;
  ConnectionHandle = 0LL;
  v29 = 0LL;
  FilterHandle = 0LL;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Object,
      9u,
      0x5Cu,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  *a4 = 0LL;
  FilterInstance = CSidebandDevice::GetFilterInstance(this, &FilterHandle);
  if ( FilterInstance >= 0 )
  {
    FilterInstance = CSidebandDevice::GetPinFromEpIndex(this, a2, &v31, &v29);
    if ( FilterInstance >= 0 )
    {
      Pool2 = (struct $58C2C1BF6568EE28BD9B872E6BA03976 *)ExAllocatePool2(
                                                            POOL_FLAG_NON_PAGED,
                                                            Src->FormatSize + 72LL,
                                                            '7bxE');
      v5 = Pool2;
      if ( Pool2 )
      {
        v30 = 0LL;
        Pool2->PinToHandle = 0LL;
        Pool2->Interface.Set = GUID_1a8766a0_62ce_11cf_a5d6_28db04c10000;
        Pool2->Priority.PriorityClass = 0x40000000;
        *(&Pool2->Interface.Alignment + 2) = v30;
        Pool2->Medium.Set = GUID_4747b320_62ce_11cf_a5d6_28db04c10000;
        Pool2->Priority.PrioritySubClass = 1;
        v30 = 0LL;
        *(&Pool2->Medium.Alignment + 2) = 0LL;
        Pool2->PinId = v31;
        memmove(&Pool2[1], Src, Src->FormatSize);
        FilterInstance = KsCreatePin(FilterHandle, v5, 0xC0000000, &ConnectionHandle);
        if ( FilterInstance >= 0 )
        {
          v27 = 0LL;
          FilterInstance = ObReferenceObjectByHandle(
                             ConnectionHandle,
                             0x1F01FFu,
                             (POBJECT_TYPE)IoFileObjectType,
                             0,
                             &v27,
                             0LL);
          if ( FilterInstance >= 0 )
          {
            ZwClose(ConnectionHandle);
            ObjectFromFileObject = (struct _KSPIN *)KsGetObjectFromFileObject((PFILE_OBJECT)v27);
            *a4 = ObjectFromFileObject;
            if ( ObjectFromFileObject )
            {
              KsAddItemToObjectBag(ObjectFromFileObject->Bag, v5, ExFreePool);
              v22 = (__int64)*a4;
              *(_BYTE *)(*(_QWORD *)(v22 + 16) + 47LL) = 1;
              *(_QWORD *)(*(_QWORD *)(v22 + 16) + 48LL) = v27;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
              {
                v21 = 0;
              }
              if ( v21 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v21,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)Object,
                  9u,
                  0x62u,
                  (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
              }
              ObfDereferenceObject(v27);
              FilterInstance = -1073741275;
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
              || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v19 = 0;
            }
            if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v19,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)Object,
                9u,
                0x61u,
                (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
            }
            ZwClose(ConnectionHandle);
          }
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v14 = 0;
          }
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v16 = 96;
            goto LABEL_20;
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v18 = 0;
        }
        if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)Object,
            9u,
            0x5Fu,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        FilterInstance = -1073741664;
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = 94;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = 93;
LABEL_20:
      WPP_RECORDER_AND_TRACE_SF_d(
        v13->Logger,
        v14,
        v15,
        v13->AutoLogContext,
        (__int64)Object,
        9u,
        v16,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  if ( FilterHandle )
  {
    ZwClose(FilterHandle);
  }
  if ( FilterInstance < 0 && v5 )
  {
    ExFreePool(v5);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v23 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v23,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Object,
      9u,
      0x63u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return (unsigned int)FilterInstance;
}

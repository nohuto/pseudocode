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
  char v13; // dl
  char v14; // dl
  struct $58C2C1BF6568EE28BD9B872E6BA03976 *Pool2; // rax
  char v16; // dl
  char v17; // dl
  char v18; // dl
  struct _KSPIN *ObjectFromFileObject; // rax
  char v20; // dl
  __int64 v21; // rdx
  char v22; // dl
  PVOID *Object; // [rsp+28h] [rbp-39h]
  HANDLE ConnectionHandle; // [rsp+58h] [rbp-9h] BYREF
  PVOID v26; // [rsp+60h] [rbp-1h] BYREF
  HANDLE FilterHandle; // [rsp+68h] [rbp+7h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v28; // [rsp+70h] [rbp+Fh] BYREF
  LONGLONG v29; // [rsp+88h] [rbp+27h]
  unsigned int v30; // [rsp+E0h] [rbp+7Fh] BYREF

  v30 = -1;
  v5 = 0LL;
  ConnectionHandle = 0LL;
  v28 = 0LL;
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
      0x5Eu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  *a4 = 0LL;
  FilterInstance = CSidebandDevice::GetFilterInstance(this, &FilterHandle);
  if ( FilterInstance >= 0 )
  {
    FilterInstance = CSidebandDevice::GetPinFromEpIndex(this, a2, &v30, &v28);
    if ( FilterInstance >= 0 )
    {
      Pool2 = (struct $58C2C1BF6568EE28BD9B872E6BA03976 *)ExAllocatePool2(
                                                            POOL_FLAG_NON_PAGED,
                                                            Src->FormatSize + 72LL,
                                                            '7bxE');
      v5 = Pool2;
      if ( Pool2 )
      {
        v29 = 0LL;
        Pool2->PinToHandle = 0LL;
        Pool2->Interface.Set = GUID_1a8766a0_62ce_11cf_a5d6_28db04c10000;
        Pool2->Priority.PriorityClass = 0x40000000;
        *(&Pool2->Interface.Alignment + 2) = v29;
        Pool2->Medium.Set = GUID_4747b320_62ce_11cf_a5d6_28db04c10000;
        Pool2->Priority.PrioritySubClass = 1;
        v29 = 0LL;
        *(&Pool2->Medium.Alignment + 2) = 0LL;
        Pool2->PinId = v30;
        memmove(&Pool2[1], Src, Src->FormatSize);
        FilterInstance = KsCreatePin(FilterHandle, v5, 0xC0000000, &ConnectionHandle);
        if ( FilterInstance >= 0 )
        {
          v26 = 0LL;
          FilterInstance = ObReferenceObjectByHandle(
                             ConnectionHandle,
                             0x1F01FFu,
                             (POBJECT_TYPE)IoFileObjectType,
                             0,
                             &v26,
                             0LL);
          if ( FilterInstance >= 0 )
          {
            ZwClose(ConnectionHandle);
            ObjectFromFileObject = (struct _KSPIN *)KsGetObjectFromFileObject((PFILE_OBJECT)v26);
            *a4 = ObjectFromFileObject;
            if ( ObjectFromFileObject )
            {
              KsAddItemToObjectBag(ObjectFromFileObject->Bag, v5, ExFreePool);
              v21 = (__int64)*a4;
              *(_BYTE *)(*(_QWORD *)(v21 + 16) + 47LL) = 1;
              *(_QWORD *)(*(_QWORD *)(v21 + 16) + 48LL) = v26;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
              {
                v20 = 0;
              }
              if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v20,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)Object,
                  9u,
                  0x64u,
                  (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
              }
              ObfDereferenceObject(v26);
              FilterInstance = -1073741275;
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
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v18,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)Object,
                9u,
                0x63u,
                (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
            }
            ZwClose(ConnectionHandle);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v17 = 0;
          }
          if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v17,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)Object,
              9u,
              0x62u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v16 = 0;
        }
        if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)Object,
            9u,
            0x61u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        FilterInstance = -1073741664;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v14 = 0;
      }
      if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v14,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)Object,
          9u,
          0x60u,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      }
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Object,
        9u,
        0x5Fu,
        (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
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
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v22 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v22,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Object,
      9u,
      0x65u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)FilterInstance;
}

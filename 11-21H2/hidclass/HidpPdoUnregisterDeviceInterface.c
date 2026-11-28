/*
 * XREFs of HidpPdoUnregisterDeviceInterface @ 0x1C0033F9C
 * Callers:
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000B290 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C00117D0 (WPP_RECORDER_SF_qdL.c)
 */

__int64 __fastcall HidpPdoUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // ebx
  _UNICODE_STRING *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  int v6; // edx
  wchar_t *Buffer; // rcx
  NTSTATUS v8; // eax
  int v9; // edx
  wchar_t *v10; // rcx
  NTSTATUS v11; // eax
  int v12; // edx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  HidclassCollection = (_UNICODE_STRING *)GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( HidclassCollection && CollectionDesc )
  {
    Buffer = HidclassCollection[16].Buffer;
    if ( Buffer && Buffer != MmBadPointer )
    {
      v8 = IoSetDeviceInterfaceState(HidclassCollection + 16, 0);
      v3 = v8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 2;
        if ( v8 >= 0 )
          v9 = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 704),
          v9,
          2,
          51,
          (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v8);
      }
      ExFreePoolWithTag(HidclassCollection[16].Buffer, 0);
      HidclassCollection[16].Buffer = (wchar_t *)MmBadPointer;
    }
    v10 = HidclassCollection[17].Buffer;
    if ( v10 && v10 != MmBadPointer )
    {
      v11 = IoSetDeviceInterfaceState(HidclassCollection + 17, 0);
      v3 = v11;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 2;
        if ( v11 >= 0 )
          v12 = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 704),
          v12,
          2,
          52,
          (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v11);
      }
      ExFreePoolWithTag(HidclassCollection[17].Buffer, 0);
      HidclassCollection[17].Buffer = (wchar_t *)MmBadPointer;
    }
  }
  else
  {
    v3 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qdL(
        *(_QWORD *)(v1 + 704),
        v6,
        2,
        50,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 8),
        130);
    }
  }
  return v3;
}

/*
 * XREFs of HidpPdoUnregisterDeviceInterface @ 0x1C0033B18
 * Callers:
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000C600 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000C680 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C0011A50 (WPP_RECORDER_SF_qdL.c)
 */

__int64 __fastcall HidpPdoUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // r15
  NTSTATUS v3; // ebx
  _UNICODE_STRING *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  int v6; // edx
  wchar_t *Buffer; // rcx
  int v8; // edx
  wchar_t *v9; // rcx
  NTSTATUS v10; // eax
  int v11; // edx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  HidclassCollection = (_UNICODE_STRING *)GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( HidclassCollection && CollectionDesc )
  {
    Buffer = HidclassCollection[16].Buffer;
    if ( Buffer && Buffer != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState(HidclassCollection + 16, 0);
      if ( v3 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 704),
            v8,
            2,
            56,
            (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v3);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 704),
          v8,
          2,
          55,
          (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v3);
      }
      ExFreePoolWithTag(HidclassCollection[16].Buffer, 0);
      HidclassCollection[16].Buffer = (wchar_t *)MmBadPointer;
    }
    v9 = HidclassCollection[17].Buffer;
    if ( v9 && v9 != MmBadPointer )
    {
      v10 = IoSetDeviceInterfaceState(HidclassCollection + 17, 0);
      v3 = v10;
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 704),
            v11,
            2,
            58,
            (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v10);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 704),
          v11,
          2,
          57,
          (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v10);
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
        54,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 8),
        130);
    }
  }
  return (unsigned int)v3;
}

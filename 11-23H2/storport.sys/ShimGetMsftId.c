/*
 * XREFs of ShimGetMsftId
 * Callers:
 *     DeviceIdShimStorageDeviceIdCompletionHook
 * Callees:
 *     __security_check_cookie
 *     PortRegistryReadDeviceKey
 *     PortRegistryWriteDeviceKey
 *     RaidAddEnclosureIdMapping
 *     RaidCheckEnclosureIdMapping
 *     RaidSaveEnclosureIdMapping
 */

__int64 __fastcall ShimGetMsftId(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rsi
  ULONG v5; // r14d
  int v6; // eax
  int v7; // edi
  UUID *v8; // rax
  UUID v9; // xmm0
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax
  char v13; // al
  UUID v14; // xmm0
  ULONG v15; // [rsp+30h] [rbp-39h] BYREF
  UUID *p_Uuid; // [rsp+38h] [rbp-31h] BYREF
  UNICODE_STRING v17; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  __int128 v19; // [rsp+68h] [rbp-1h] BYREF
  UUID Uuid; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v21; // [rsp+88h] [rbp+1Fh]

  v2 = *(_BYTE **)(a1 + 136);
  v15 = 16;
  v5 = (unsigned __int8)v2[3] | ((unsigned __int8)v2[2] << 8);
  p_Uuid = &Uuid;
  v21 = 0LL;
  DestinationString = 0LL;
  v17 = 0LL;
  Uuid = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Storport");
  RtlInitUnicodeString(&v17, L"GeneratedID");
  v6 = PortRegistryReadDeviceKey(*(_DEVICE_OBJECT **)(a1 + 8), &DestinationString, (__int64)&v17, 3u, &p_Uuid, &v15);
  if ( v6 == -1073741772 )
  {
    v7 = 0;
    ExAcquireResourceExclusiveLite(&EnclosureIdListLock, 1u);
    v8 = (UUID *)RaidCheckEnclosureIdMapping(&v19, v2);
    v9 = *v8;
    v10 = *(_QWORD *)&v8->Data1;
    Uuid = v9;
    v11 = v10 - v21;
    if ( !v11 )
    {
      v11 = *(_QWORD *)Uuid.Data4 - *((_QWORD *)&v21 + 1);
    }
    if ( !v11 )
    {
      v7 = ExUuidCreate(&Uuid);
      if ( v7 >= 0 )
      {
        v7 = RaidSaveEnclosureIdMapping(v2, v5, &Uuid);
        if ( v7 >= 0 )
        {
          v7 = RaidAddEnclosureIdMapping(v2, v5, &Uuid);
        }
      }
    }
    ExReleaseResourceLite(&EnclosureIdListLock);
    if ( v7 < 0 )
    {
      return 3221225473LL;
    }
    v6 = PortRegistryWriteDeviceKey(
           *(_DEVICE_OBJECT **)(a1 + 8),
           &DestinationString,
           (__int64)&v17,
           3u,
           (void *)p_Uuid,
           v15);
  }
  if ( v6 < 0 )
  {
    return 3221225473LL;
  }
  v13 = *(_BYTE *)a2 & 0xF1;
  p_Uuid = *(UUID **)"MSFT    ";
  v14 = Uuid;
  *(_BYTE *)(a2 + 3) = 24;
  *(_BYTE *)a2 = v13 | 1;
  *(_BYTE *)(a2 + 1) = *(_BYTE *)(a2 + 1) & 0xC0 | 1;
  *(_QWORD *)(a2 + 4) = p_Uuid;
  result = 0LL;
  *(UUID *)(a2 + 12) = v14;
  return result;
}

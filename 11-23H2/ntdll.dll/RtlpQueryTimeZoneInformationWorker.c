/*
 * XREFs of RtlpQueryTimeZoneInformationWorker
 * Callers:
 *     EtwpGetTimeZoneInformation
 *     RtlQueryDynamicTimeZoneInformation
 *     RtlQueryTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     RtlpGetTimeZoneInfoHandle
 *     RtlpQueryRegistryValues
 */

int __fastcall RtlpQueryTimeZoneInformationWorker(char *a1, size_t Size)
{
  unsigned int v2; // esi
  int result; // eax
  int v5; // edi
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  char *v9; // [rsp+48h] [rbp-B8h]
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  char *v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  char *v13; // [rsp+68h] [rbp-98h]
  _RTL_QUERY_REGISTRY_TABLE v14; // [rsp+70h] [rbp-90h] BYREF
  int v15; // [rsp+B0h] [rbp-50h]
  const WCHAR *v16; // [rsp+B8h] [rbp-48h]
  int *v17; // [rsp+C0h] [rbp-40h]
  int v18; // [rsp+C8h] [rbp-38h]
  int v19; // [rsp+E8h] [rbp-18h]
  const WCHAR *v20; // [rsp+F0h] [rbp-10h]
  char *v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+100h] [rbp+0h]
  int v23; // [rsp+120h] [rbp+20h]
  const WCHAR *v24; // [rsp+128h] [rbp+28h]
  char *v25; // [rsp+130h] [rbp+30h]
  int v26; // [rsp+138h] [rbp+38h]
  int v27; // [rsp+158h] [rbp+58h]
  const WCHAR *v28; // [rsp+160h] [rbp+60h]
  int *v29; // [rsp+168h] [rbp+68h]
  int v30; // [rsp+170h] [rbp+70h]
  int v31; // [rsp+190h] [rbp+90h]
  const WCHAR *v32; // [rsp+198h] [rbp+98h]
  char *v33; // [rsp+1A0h] [rbp+A0h]
  int v34; // [rsp+1A8h] [rbp+A8h]
  int v35; // [rsp+1C8h] [rbp+C8h]
  const WCHAR *v36; // [rsp+1D0h] [rbp+D0h]
  char *v37; // [rsp+1D8h] [rbp+D8h]
  int v38; // [rsp+1E0h] [rbp+E0h]
  __int64 (__fastcall *v39)(__int64, __int64, const wchar_t *, unsigned int, __int64, __int64); // [rsp+1F8h] [rbp+F8h]
  const WCHAR *v40; // [rsp+208h] [rbp+108h]
  int *v41; // [rsp+210h] [rbp+110h]
  int v42; // [rsp+218h] [rbp+118h]
  int v43; // [rsp+238h] [rbp+138h]
  const WCHAR *v44; // [rsp+240h] [rbp+140h]
  int *v45; // [rsp+248h] [rbp+148h]
  int v46; // [rsp+250h] [rbp+150h]

  v2 = Size;
  v6 = 0;
  result = RtlpGetTimeZoneInfoHandle(0, &Handle);
  if ( result >= 0 )
  {
    memset_thunk_772440563353939046(a1, 0, v2);
    memset_thunk_772440563353939046(&v14, 0, 0x230uLL);
    v8 = 0x400000;
    v14.Flags = 288;
    v14.Name = (PWSTR)L"Bias";
    v9 = a1 + 4;
    v16 = L"StandardName";
    v17 = &v8;
    v14.EntryContext = a1;
    v20 = L"StandardBias";
    v21 = a1 + 84;
    v24 = L"StandardStart";
    v25 = a1 + 68;
    *((_DWORD *)a1 + 17) = -16;
    v11 = a1 + 88;
    v28 = L"DaylightName";
    v29 = &v10;
    v32 = L"DaylightBias";
    v33 = a1 + 168;
    v36 = L"DaylightStart";
    v10 = 0x400000;
    v37 = a1 + 152;
    *((_DWORD *)a1 + 38) = -16;
    v14.DefaultType = 0x4000000;
    v15 = 288;
    v18 = 0x1000000;
    v19 = 288;
    v22 = 0x4000000;
    v23 = 288;
    v26 = 50331648;
    v27 = 288;
    v30 = 0x1000000;
    v31 = 288;
    v34 = 0x4000000;
    v35 = 288;
    v38 = 50331648;
    if ( v2 >= 0x1B0 )
    {
      v12 = 0x1000000;
      v13 = a1 + 172;
      v39 = RtlpQueryTimeZoneKeyNameRoutine;
      v40 = L"TimeZoneKeyName";
      v41 = &v12;
      v44 = L"DynamicDaylightTimeDisabled";
      v45 = &v6;
      v42 = 0;
      v43 = 288;
      v46 = 0x4000000;
    }
    v5 = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, &v14, 0LL, 0LL, 1);
    if ( v5 >= 0 && v2 >= 0x1B0 )
    {
      a1[428] = v6 != 0;
    }
    NtClose(Handle);
    return v5;
  }
  return result;
}

/*
 * XREFs of Command_ASMediaGetFirmwareVersionHighCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 */

LONG __fastcall Command_ASMediaGetFirmwareVersionHighCommandCompletion(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rsi
  char v4[4]; // [rsp+28h] [rbp-20h]
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+30h] [rbp-18h]
  char v7[4]; // [rsp+38h] [rbp-10h]

  v1 = *(__int64 **)(a1 + 48);
  v2 = *v1;
  if ( *((_BYTE *)v1 + 43) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = (unsigned __int8)*((_DWORD *)v1 + 10);
      *(_DWORD *)v6 = *((unsigned __int8 *)v1 + 41);
      *(_DWORD *)v4 = *((unsigned __int8 *)v1 + 42);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v2 + 16),
        4u,
        7u,
        0x17u,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        *(_DWORD *)v4,
        *(_DWORD *)v6,
        *(_DWORD *)v7);
    }
    *(_QWORD *)(*(_QWORD *)(v2 + 8) + 328LL) |= ((unsigned __int8)*((_DWORD *)v1 + 10) | ((unsigned __int64)*(unsigned __int16 *)((char *)v1 + 41) << 8)) << 24;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v2 + 8) + 328LL) = -1LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = *((unsigned __int8 *)v1 + 43);
      WPP_RECORDER_SF_d(
        *(PVOID *)(v2 + 16),
        3u,
        7u,
        0x18u,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        *(_DWORD *)v5);
    }
  }
  return KeSetEvent((PRKEVENT)(v1 + 13), 0, 0);
}

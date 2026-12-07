/*
 * XREFs of RaidAdapterStorageTcgResetState
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 *     RtlStringCbCopyA
 *     TcglibTPerReset
 */

__int64 __fastcall RaidAdapterStorageTcgResetState(__int64 a1, _IRP *a2)
{
  int TcgProperties; // edi
  __int64 v5; // r8
  const wchar_t *v6; // rcx
  __int128 v8; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v9; // [rsp+C8h] [rbp-50h] BYREF
  _OWORD pszDest[2]; // [rsp+D8h] [rbp-40h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  memset(pszDest, 0, sizeof(pszDest));
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
  {
    TcgProperties = -2147483631;
  }
  else
  {
    TcgProperties = RaidGetTcgProperties(a1, (char *)pszDest);
    if ( TcgProperties >= 0 )
    {
      TcgProperties = TcglibTPerReset(*(_DWORD ***)(a1 + 6008));
      if ( TcgProperties < 0 )
      {
        RtlStringCbCopyA((NTSTRSAFE_PSTR)pszDest, 0x20uLL, "TcglibTPerReset");
      }
    }
    *(_DWORD *)(a1 + 128) &= ~1u;
  }
  a2->IoStatus.Information = 0LL;
  if ( TcgProperties < 0 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&v8);
    if ( (byte_1C0093A07 & 4) != 0 )
    {
      v6 = (const wchar_t *)&unk_1C0082788;
      if ( *(_QWORD *)(a1 + 5016) )
      {
        v6 = *(const wchar_t **)(a1 + 5016);
      }
      McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
        (__int64)v6,
        a1 + 5000,
        v5,
        *(_DWORD *)(a1 + 56),
        RaidNullAddress,
        SBYTE1(RaidNullAddress),
        SBYTE2(RaidNullAddress),
        (__int64)&v9,
        a1 + 5000,
        *((const wchar_t **)&v8 + 1),
        byte_1C0082FE6,
        byte_1C0082FE6,
        byte_1C0082FE6,
        v6,
        "TcgResetState",
        (const char *)pszDest,
        TcgProperties,
        0,
        0,
        0,
        0);
    }
  }
  return RaidCompleteRequestEx(a2, 0, TcgProperties);
}

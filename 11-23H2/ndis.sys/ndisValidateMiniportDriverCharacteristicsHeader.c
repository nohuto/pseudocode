/*
 * XREFs of ?ndisValidateMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEBU_UNICODE_STRING@@PEAK22@Z
 * Callers:
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 * Callees:
 *     ?NdisTraceLoggingLogoFailure@@YAXW4NdisTLLogoFailureReason@@PEBU_UNICODE_STRING@@_K@Z
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDDDDDDD
 */

__int64 __fastcall ndisValidateMiniportDriverCharacteristicsHeader(
        const struct _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *a1,
        const struct _UNICODE_STRING *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int MajorNdisVersion; // ecx
  unsigned int v10; // edi
  const WCHAR *v11; // rax
  unsigned int v12; // r11d
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+30h] [rbp-58h]

  MajorNdisVersion = a1->MajorNdisVersion;
  *a5 = 0;
  v10 = 152;
  if ( __PAIR16__(a1->MinorNdisVersion, MajorNdisVersion) == 22278 && (unsigned __int16)(a1->Header.Size - 152) <= 7u )
  {
    *a3 = 6;
    *a4 = 70;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_5b0cabd4e4003ddabf2fa0325cbbad71_Traceguids,
        6,
        87);
    }
    if ( a2 )
    {
      NdisTraceLoggingLogoFailure(MajorNdisVersion, (__int64)a2, a1->Header.Size);
    }
  }
  else
  {
    *a4 = a1->MinorNdisVersion;
    *a3 = MajorNdisVersion;
  }
  v11 = (const WCHAR *)&unk_1C00DA180;
  while ( (*a4 | (*a3 << 16)) != *(_DWORD *)v11 )
  {
    v11 += 4;
    if ( v11 == L"NdisMinorVersion" )
    {
      goto LABEL_21;
    }
  }
  v12 = *((unsigned __int8 *)v11 + 4);
  if ( v12 == 1 )
  {
    v10 = 136;
LABEL_11:
    if ( a1->Header.Size >= v10 )
    {
      *a5 = v10;
      return 0LL;
    }
    goto LABEL_24;
  }
  if ( v12 != 2 )
  {
    if ( v12 != 3 )
    {
LABEL_21:
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = a1->MinorNdisVersion;
        LODWORD(v15) = a1->MajorNdisVersion;
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xBu,
          (LPGUID)&WPP_5b0cabd4e4003ddabf2fa0325cbbad71_Traceguids,
          v15,
          v16);
      }
      return 3221291012LL;
    }
    v10 = 160;
  }
  if ( a1->Header.Type == 0x8A && a1->Header.Revision >= v12 )
  {
    goto LABEL_11;
  }
LABEL_24:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDDDDDD(
      WPP_GLOBAL_Control->AutoLogContext,
      a1->Header.Type,
      a1->MinorNdisVersion,
      0xCu,
      MessageGuid,
      138,
      v12,
      a1->MajorNdisVersion,
      a1->MinorNdisVersion);
  }
  return 3221291013LL;
}

/*
 * XREFs of HUBDSM_ComparingSerialNumberOnReEnumeration
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0psqzq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBDSM_ComparingSerialNumberOnReEnumeration(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbp
  unsigned int v3; // edi
  SIZE_T v4; // rdx
  const void *v5; // r14
  __int64 v6; // rcx
  int v7; // r15d
  unsigned int v8; // esi
  __int64 v10; // [rsp+28h] [rbp-30h]
  char v11[8]; // [rsp+30h] [rbp-28h]
  unsigned int v12; // [rsp+38h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 0LL;
  v3 = 4089;
  v4 = *(_QWORD *)(v1 + 2160);
  v5 = (const void *)(v4 + 12);
  v6 = (*(_DWORD *)(v1 + 1644) & 0x800) != 0 ? 14 : 2;
  v7 = *(_DWORD *)(v1 + 2156) - v6;
  if ( (*(_DWORD *)(v1 + 1644) & 0x800) == 0 )
  {
    v5 = *(const void **)(v1 + 2160);
  }
  v8 = *(_DWORD *)(v1 + 264) - 2;
  if ( v7 == v8 )
  {
    v2 = v1 + 1740;
    v4 = RtlCompareMemory((const void *)(v1 + 1742), v5, v8);
    if ( (_DWORD)v4 == v8 )
    {
      return v3;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x73u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
        v4,
        v8);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
      2u,
      5u,
      0x72u,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
  }
  v3 = 4061;
  if ( (*(_DWORD *)(v1 + 2444) & 0x20) != 0 )
  {
    HUBMISC_VerifierDbgBreak("DeviceHwVerifierSerialNumberMismatchOnRenumeration", v1 + 512);
  }
  if ( v2 )
  {
    if ( (unk_14006FE5A & 0x40) != 0 )
    {
      v12 = v8;
      *(_QWORD *)v11 = v2 + 2;
LABEL_16:
      LODWORD(v10) = v7;
      McTemplateK0psqzq_EtwWriteTransfer(
        v6,
        v4,
        (const GUID *)(v1 + 1524),
        *(_QWORD *)(*(_QWORD *)v1 + 248LL),
        v5,
        v10,
        *(_QWORD *)v11,
        v12);
    }
  }
  else if ( (unk_14006FE5A & 0x40) != 0 )
  {
    v12 = 0;
    *(_QWORD *)v11 = 0LL;
    goto LABEL_16;
  }
  return v3;
}

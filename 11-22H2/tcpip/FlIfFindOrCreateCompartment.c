/*
 * XREFs of FlIfFindOrCreateCompartment @ 0x1C01BF8E0
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C008C470 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlIfFindOrCreateCompartment(
        __int128 *a1,
        const void *a2,
        unsigned __int16 a3,
        _DWORD *a4,
        _OWORD *a5)
{
  size_t v7; // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // edi
  size_t v13; // r8
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int64 v17; // [rsp+48h] [rbp-20h] BYREF
  int v18; // [rsp+50h] [rbp-18h]
  int v19; // [rsp+54h] [rbp-14h]

  v7 = a3;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v19 = 0;
  v18 = 0;
  v17 = 1LL;
  v9 = ExAllocatePool3(64LL, 1640LL, 1735289926LL, &v17, 1);
  v11 = v9;
  if ( v9 )
  {
    *(_WORD *)v9 = 685;
    v13 = 514LL;
    *(_WORD *)(v9 + 2) = 1620;
    v14 = *a1;
    *(_WORD *)(v9 + 1096) = v7;
    *(_OWORD *)(v9 + 1080) = v14;
    if ( (unsigned __int16)v7 <= 0x202u )
      v13 = v7;
    memmove((void *)(v9 + 1098), a2, v13);
    *(_DWORD *)(v11 + 1612) = 2;
    *(_DWORD *)(v11 + 1616) = 1;
    v12 = NsiSetAllParameters(1LL, 2LL, &NPI_MS_NDIS_MODULEID);
    if ( v12 >= 0 )
    {
      v15 = *(_OWORD *)(v11 + 16);
      *a4 = 0;
      *a5 = v15;
    }
  }
  else
  {
    v12 = -1073741670;
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"compartment rw (FLNG)");
  }
  ExReleaseResourceLite(&Resource);
  if ( v11 )
    ExFreePoolWithTag((PVOID)v11, 0);
  return (unsigned int)v12;
}

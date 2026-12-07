/*
 * XREFs of FlIfFindOrCreateCompartment
 * Callers:
 *     FlpProcessIsolationConfiguration
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall FlIfFindOrCreateCompartment(
        __int128 *a1,
        const void *a2,
        unsigned __int16 a3,
        _DWORD *a4,
        _OWORD *a5)
{
  size_t v7; // rdi
  char *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // edi
  size_t v13; // r8
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+40h] [rbp-28h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+48h] [rbp-20h] BYREF

  v19 = 0;
  v7 = a3;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v9 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x668uLL, 'gnlF', &ExtendedParameters, 1u);
  v11 = (__int64)v9;
  if ( v9 )
  {
    *(_WORD *)v9 = 685;
    v13 = 514LL;
    *((_WORD *)v9 + 1) = 1620;
    v14 = *a1;
    *((_WORD *)v9 + 548) = v7;
    *(_OWORD *)(v9 + 1080) = v14;
    if ( (unsigned __int16)v7 <= 0x202u )
    {
      v13 = v7;
    }
    memmove(v9 + 1098, a2, v13);
    LODWORD(v18) = 1640;
    LODWORD(v17) = 4;
    *(_DWORD *)(v11 + 1612) = 2;
    *(_DWORD *)(v11 + 1616) = 1;
    v12 = NsiSetAllParameters(1LL, 2LL, (__int64)&NPI_MS_NDIS_MODULEID, 7LL, (__int64)&v19, v17, v11, v18);
    if ( v12 >= 0 )
    {
      v15 = *(_OWORD *)(v11 + 16);
      *a4 = v19;
      *a5 = v15;
    }
  }
  else
  {
    v12 = -1073741670;
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"compartment rw (FLNG)");
    }
  }
  ExReleaseResourceLite(&Resource);
  if ( v11 )
  {
    ExFreePoolWithTag((PVOID)v11, 0);
  }
  return (unsigned int)v12;
}

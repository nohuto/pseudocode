/*
 * XREFs of IppUpdateFlPacketFilter
 * Callers:
 *     IpFlcAddInterface
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppCommitSetAllInterfaceParameters
 *     IppRemoveFlAllMulticastReferenceUnderLock
 *     IppRemovePromiscuousReference
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID v6; // rax
  __int64 v7; // r8
  void *v8; // rbx
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // edi
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+5Ch] [rbp-24h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  int *v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+74h] [rbp-Ch]
  int v21; // [rsp+B8h] [rbp+38h] BYREF

  v15 = 0;
  v17 = 0LL;
  v20 = 0;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v6 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnpI', &ExtendedParameters, 1u);
  v8 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = a2;
    v10 = 0;
    *((_QWORD *)v6 + 2) = a3;
    v21 = 0;
    if ( *(_DWORD *)(a1 + 436) )
    {
      v10 = 32;
      v21 = 32;
    }
    if ( *(_DWORD *)(a1 + 444) )
    {
      v10 |= 4u;
      v21 = v10;
    }
    if ( (*(_BYTE *)(a1 + 413) & 8) != 0 )
    {
      v21 = v10 | 0x10000;
    }
    v16 = 0;
    v14[0] = IppFlcUpdatePacketFilterComplete;
    v14[2] = *(_QWORD *)(a1 + 112);
    v18 = &v21;
    v11 = *(_QWORD *)(a1 + 120);
    v14[1] = v8;
    v19 = 4;
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 24) + 16LL))(v14);
    if ( v12 != 259 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    return v12;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"update packet filter context (IPNG)");
    }
    return 3221225626LL;
  }
}

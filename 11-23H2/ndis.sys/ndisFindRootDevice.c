/*
 * XREFs of ndisFindRootDevice
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisEqualUnicodeStringDispatchLevel@@YA_NPEBU_UNICODE_STRING@@0@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF_Z
 *     WPP_RECORDER_SF_Zqq
 */

int __fastcall ndisFindRootDevice(
        unsigned __int16 *a1,
        char a2,
        UNICODE_STRING **a3,
        const struct _UNICODE_STRING **a4,
        struct _NDIS_MINIPORT_BLOCK **a5,
        enum _NDIS_MP_REFTAG a6)
{
  const struct _UNICODE_STRING *v6; // r15
  char v7; // r14
  const struct _UNICODE_STRING **v8; // rbx
  UNICODE_STRING **v9; // r12
  UNICODE_STRING *v10; // r13
  SIZE_T v12; // rdx
  wchar_t *Pool2; // rax
  UNICODE_STRING *p_DestinationString; // rbp
  KIRQL v15; // al
  struct _NDIS_M_DRIVER_BLOCK *v16; // rsi
  const struct _UNICODE_STRING *i; // rbx
  wchar_t *Buffer; // rax
  unsigned int v19; // r14d
  const struct _UNICODE_STRING *v20; // r12
  __int64 v21; // rdx
  char v23; // [rsp+40h] [rbp-68h]
  unsigned int v24; // [rsp+44h] [rbp-64h]
  wchar_t *P; // [rsp+48h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-58h] BYREF
  KIRQL v31; // [rsp+D0h] [rbp+28h]

  v24 = 1;
  v23 = 0;
  v6 = 0LL;
  v7 = 0;
  DestinationString = 0LL;
  v8 = a4;
  v9 = a3;
  v10 = (UNICODE_STRING *)a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x15u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1);
  }
  DestinationString.Length = v10->Length;
  v12 = (unsigned __int16)(DestinationString.Length + 2);
  DestinationString.MaximumLength = DestinationString.Length + 2;
  *v9 = 0LL;
  *v8 = 0LL;
  *a5 = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v12, 'tsDN');
  P = Pool2;
  DestinationString.Buffer = Pool2;
  if ( Pool2 )
  {
    RtlUpcaseUnicodeString(&DestinationString, v10, 0);
    p_DestinationString = &DestinationString;
    ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
    v15 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v16 = ndisMiniDriverList;
    v31 = v15;
    if ( ndisMiniDriverList )
    {
      while ( 1 )
      {
        KeAcquireSpinLockAtDpcLevel(&v16->Ref.SpinLock);
        for ( i = (const struct _UNICODE_STRING *)v16->MiniportQueue; i; i = (const struct _UNICODE_STRING *)i->Buffer )
        {
          if ( a2 )
          {
            if ( ndisEqualUnicodeStringDispatchLevel(p_DestinationString, i + 238) )
            {
              p_DestinationString = (UNICODE_STRING *)&i[238];
              *a5 = (struct _NDIS_MINIPORT_BLOCK *)i;
              v6 = i + 238;
              v7 = 1;
              v23 = 1;
              break;
            }
LABEL_8:
            v7 = v23;
            continue;
          }
          Buffer = i[235].Buffer;
          v19 = *(_DWORD *)Buffer;
          if ( *(_DWORD *)Buffer < v24 )
          {
            goto LABEL_8;
          }
          v20 = (const struct _UNICODE_STRING *)(Buffer + 4);
          if ( !ndisEqualUnicodeStringDispatchLevel(&DestinationString, (const struct _UNICODE_STRING *)(Buffer + 4)) )
          {
            goto LABEL_8;
          }
          v24 = v19;
          p_DestinationString = (UNICODE_STRING *)&i[238];
          v7 = 1;
          *a5 = (struct _NDIS_MINIPORT_BLOCK *)i;
          v23 = 1;
          v6 = v20;
        }
        KeReleaseSpinLockFromDpcLevel(&v16->Ref.SpinLock);
        if ( !a2 || !v7 )
        {
          v16 = v16->NextDriver;
          if ( v16 )
          {
            continue;
          }
        }
        v10 = (UNICODE_STRING *)a1;
        v8 = a4;
        v9 = a3;
        v15 = v31;
        break;
      }
    }
    KeReleaseSpinLock(&ndisMiniDriverListLock, v15);
    ndisDereferencePackage((PVOID *)&ndisPkgs);
    ExFreePoolWithTag(P, 0);
    if ( v7 && *a5 )
    {
      if ( ndisReferenceMiniportByHandle(*a5, 1, a6) )
      {
        *v9 = p_DestinationString;
        *v8 = v6;
      }
      else
      {
        *a5 = 0LL;
      }
    }
    Pool2 = (wchar_t *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Pool2) = WPP_RECORDER_SF_Zqq(
                         WPP_GLOBAL_Control->AutoLogContext,
                         v21,
                         0xDu,
                         0x16u,
                         (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
                         &v10->Length,
                         p_DestinationString,
                         v6);
    }
  }
  return (int)Pool2;
}

/*
 * XREFs of ?ndisDoOidRequests@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     NdisFreeRefCount
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisDoOidRequests(_QWORD *P)
{
  __int64 v1; // rbx
  KIRQL v3; // al
  ULONG_PTR v4; // r8
  KIRQL v5; // r14
  __int64 v6; // rcx
  unsigned __int8 v7; // r11
  unsigned __int8 v8; // dl
  bool v9; // zf
  char v10; // al
  KIRQL v11; // dl
  ULONG_PTR v12; // rsi
  unsigned int v13; // edx
  int v14; // ecx
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v1 = P[7];
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x12u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      P,
      P[7]);
  }
  if ( *(_BYTE *)v1 == 17 )
  {
    ndisMDoOidRequest((struct _NDIS_MINIPORT_BLOCK *)v1);
    ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v1, 0x47u);
  }
  else if ( *(_BYTE *)v1 == 5 )
  {
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisFDoOidRequestInternal,
           (PVOID)v1,
           (unsigned int)Size,
           0,
           0LL) < 0 )
    {
      NewIrql = 0;
      NDIS_ACQUIRE_FILTER_SPIN_LOCK((struct _NDIS_FILTER_BLOCK *)v1, &NewIrql);
      *(_BYTE *)(v1 + 232) = 1;
      ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)v1);
      v11 = NewIrql;
      *(_QWORD *)(v1 + 152) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 144), v11);
    }
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 312));
    v4 = *(_QWORD *)(v1 + 328);
    v5 = v3;
    if ( v4 - 2 > 1 )
    {
      if ( v4 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v4, 0LL);
      }
      if ( *(_BYTE *)(v4 + 2) <= 0xCu )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v4, 0xCuLL);
      }
      if ( *(_BYTE *)(v4 + 1) )
      {
        if ( *(_BYTE *)(v4 + 1) == 1 )
        {
          v12 = v4 + 776;
          v13 = *(_DWORD *)(v4 + 832);
          v14 = (unsigned __int16)v13 >> 1;
          if ( v13 >> 17 < 0x3FFE && v14 == (v13 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v4 + 776));
            *(_DWORD *)(v12 + 56) &= 0x10001u;
          }
          else
          {
            if ( v14 == 0 && (v13 & 1) == 0 )
            {
              ndisBugCheckEx(0x1EuLL, 0LL, v4, 0xCuLL);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v4 + 776), 0);
          }
        }
      }
      else
      {
        v6 = *(_QWORD *)(v4 + 8);
        if ( v6 && (v7 = *(_BYTE *)(v4 + 3), v8 = 0, v7) )
        {
          while ( 1 )
          {
            if ( *(_BYTE *)(v6 + 2LL * v8) == 12 )
            {
              v10 = *(_BYTE *)(v6 + 2LL * v8 + 1);
              if ( v10 )
              {
                break;
              }
            }
            if ( ++v8 >= v7 )
            {
              goto LABEL_15;
            }
          }
          *(_BYTE *)(v6 + 2LL * v8 + 1) = v10 - 1;
        }
        else
        {
LABEL_15:
          if ( !_bittestandreset((signed __int32 *)(v4 + 16), 0xCu) )
          {
            ndisBugCheckEx(0x1EuLL, 0LL, v4, 0xCuLL);
          }
        }
      }
    }
    v9 = (*(_WORD *)(v1 + 320))-- == 1;
    if ( v9 && !*(_BYTE *)(v1 + 323) )
    {
      NdisFreeRefCount(*(struct NDIS_REFCOUNT_HANDLE__ **)(v1 + 328));
      *(_QWORD *)(v1 + 328) = 1LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 312), v5);
  }
  ExFreePoolWithTag(P, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x13u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      0LL,
      v1);
  }
}

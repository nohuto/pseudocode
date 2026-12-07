/*
 * XREFs of ndisFCancelDirectOidRequestInternal
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ndisDoCancelDirectOidRequest
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisFCancelDirectOidRequestInternal(_QWORD *Parameter)
{
  void *v1; // r14
  struct _NDIS_FILTER_BLOCK *v2; // rbx
  struct _NDIS_FILTER_BLOCK *v3; // rdi
  struct _NDIS_MINIPORT_BLOCK *v4; // rsi
  bool v5; // bp
  struct _NDIS_FILTER_BLOCK *NextDirectRequestHandle; // rax
  KIRQL v7; // dl
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF
  int v9; // [rsp+78h] [rbp+10h] BYREF

  v1 = (void *)Parameter[3];
  v2 = 0LL;
  v3 = (struct _NDIS_FILTER_BLOCK *)Parameter[1];
  v4 = 0LL;
  v5 = 0;
  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_37210d7308e93eba942d1cae1437c40c_Traceguids,
      v3,
      v1);
  }
  NDIS_ACQUIRE_FILTER_SPIN_LOCK(v3, &NewIrql);
  NextDirectRequestHandle = (struct _NDIS_FILTER_BLOCK *)v3->NextDirectRequestHandle;
  if ( NextDirectRequestHandle->Header.Type == 5 )
  {
    v9 = 0;
    v2 = NextDirectRequestHandle;
    v5 = ndisReferenceRefEx(&NextDirectRequestHandle->PnPRef.SpinLock, 2u, (enum _NDIS_REFERENCE_STATUS *)&v9);
    if ( !v5 )
    {
      v2 = 0LL;
    }
  }
  else
  {
    v4 = (struct _NDIS_MINIPORT_BLOCK *)v3->NextDirectRequestHandle;
  }
  v7 = NewIrql;
  v3->LockThread = 0LL;
  KeReleaseSpinLock(&v3->Lock, v7);
  if ( v4 || v2 )
  {
    ndisDoCancelDirectOidRequest(v4, v2, v1);
  }
  if ( v5 )
  {
    ndisDereferenceRef(&v2->PnPRef.SpinLock, 2u);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x11u,
      (LPGUID)&WPP_37210d7308e93eba942d1cae1437c40c_Traceguids,
      v3,
      v1);
  }
}

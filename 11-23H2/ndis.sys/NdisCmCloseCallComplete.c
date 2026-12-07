/*
 * XREFs of NdisCmCloseCallComplete
 * Callers:
 *     NdisClCloseCall
 * Callees:
 *     ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_LqDLqD
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisCmCloseCallComplete(NDIS_STATUS Status, NDIS_HANDLE NdisVcHandle, NDIS_HANDLE NdisPartyHandle)
{
  unsigned int *v6; // rdi
  KIRQL v7; // dl
  unsigned int v8; // ebp
  __int64 v9; // r12
  __int64 v10; // rax
  void (__fastcall *v11)(_QWORD, __int64, __int64); // r13
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+98h] [rbp+10h]

  v6 = (unsigned int *)((char *)NdisVcHandle + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqDLqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)NdisVcHandle,
      (__int64)NdisPartyHandle,
      0xFu,
      MessageGuid,
      Status,
      (char)NdisVcHandle);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v8 = *v6 & 0xFFFFFF9F;
  v20 = *((_QWORD *)NdisVcHandle + 3);
  *v6 = v8;
  if ( NdisPartyHandle )
  {
    v9 = *((_QWORD *)NdisPartyHandle + 2);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *((_QWORD *)NdisVcHandle + 8);
  if ( *(_DWORD *)(v10 + 396) >= 6u )
  {
    v11 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v10 + 296);
  }
  else
  {
    v11 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v10 + 144);
  }
  v12 = (KSPIN_LOCK *)((char *)NdisVcHandle + 16);
  if ( Status )
  {
    KeReleaseSpinLock(v12, v7);
  }
  else
  {
    *v6 = v8 & 0xFFFFFFF7;
    KeReleaseSpinLock(v12, v7);
    if ( NdisPartyHandle )
    {
      ndisDereferenceVcPtr(*(struct _NDIS_CO_VC_PTR_BLOCK **)NdisPartyHandle, v13, v14, v15);
      ExFreePoolWithTag(NdisPartyHandle, 0);
    }
    ndisDereferenceAf(*((KSPIN_LOCK **)NdisVcHandle + 8));
    if ( (v8 & 8) != 0 )
    {
      ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v16, v17, v18);
    }
  }
  ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v16, v17, v18);
  v11((unsigned int)Status, v20, v9);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x10u,
      (LPGUID)&WPP_cf4f20c66de63f4841bb36597d808402_Traceguids,
      NdisVcHandle);
  }
}

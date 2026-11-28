/*
 * XREFs of ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800F685C
 * Callers:
 *     ?OnSingletonInit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ @ 0x1800F5DA0 (-OnSingletonInit@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SubscribeToFeaturesOnDemandChanges(
        ULONG a1,
        NTSTATUS (__cdecl *a2)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG),
        void *a3,
        _QWORD *a4)
{
  ULONG SerializationGroup; // r14d
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  NTSTATUS v10; // eax
  PVOID v11; // rax
  ULONG ChangeStamp; // [rsp+60h] [rbp+8h] BYREF
  PVOID SubscriptionHandle; // [rsp+78h] [rbp+20h] BYREF

  ChangeStamp = a1;
  SubscriptionHandle = 0LL;
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  v8 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_LANG_FOD_INSTALLATION_COMPLETED,
         (PWNF_USER_CALLBACK)DummyCallback,
         0LL,
         0LL);
  v9 = v8 | 0x10000000;
  if ( v8 < 0
    || (v10 = RtlSubscribeWnfStateChangeNotification(
                &SubscriptionHandle,
                WNF_LANG_FOD_INSTALLATION_COMPLETED,
                ChangeStamp,
                a2,
                a3,
                0LL,
                SerializationGroup,
                0),
        v9 = v10 | 0x10000000,
        v10 < 0) )
  {
    v11 = SubscriptionHandle;
    if ( SubscriptionHandle )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion(SubscriptionHandle);
      v11 = 0LL;
    }
  }
  else
  {
    v11 = SubscriptionHandle;
  }
  *a4 = v11;
  return v9;
}

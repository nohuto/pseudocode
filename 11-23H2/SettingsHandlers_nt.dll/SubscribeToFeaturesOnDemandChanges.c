/*
 * XREFs of ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z
 * Callers:
 *     ?OnSingletonInit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ
 * Callees:
 *     ?SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z
 */

__int64 __fastcall SubscribeToFeaturesOnDemandChanges(
        __int64 a1,
        NTSTATUS (__cdecl *a2)(WNF_STATE_NAME StateName, WNF_CHANGE_STAMP ChangeStamp, PWNF_TYPE_ID TypeId, PVOID CallbackContext, const void *Buffer, ULONG Length),
        void *a3,
        ULONGLONG *a4)
{
  ULONG WnfSerializationGroup; // eax
  int v8; // eax
  ULONGLONG Value; // rcx
  unsigned int v10; // ebx
  struct _WNF_STATE_NAME v12; // [rsp+58h] [rbp+20h] BYREF

  v12.Value = 0LL;
  WnfSerializationGroup = RtlAllocateWnfSerializationGroup();
  v8 = SubscribeToSingleWNFEvent(&v12, WnfSerializationGroup, a2, a3, (struct _WNF_USER_SUBSCRIPTION **)&v12);
  Value = v12.Value;
  v10 = v8;
  if ( v8 < 0 && v12.Value )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v12.Value);
    Value = 0LL;
  }
  *a4 = Value;
  return v10;
}

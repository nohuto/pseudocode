/*
 * XREFs of ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1801487B0
 * Callers:
 *     ?OnSingletonInit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ @ 0x180147CD0 (-OnSingletonInit@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ.c)
 * Callees:
 *     ?SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18014882C (-SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPE.c)
 */

__int64 __fastcall SubscribeToFeaturesOnDemandChanges(
        __int64 a1,
        int (*a2)(struct _WNF_STATE_NAME, unsigned int, struct _WNF_TYPE_ID *, void *, const void *, unsigned int),
        void *a3,
        struct _WNF_STATE_NAME *a4)
{
  unsigned int WnfSerializationGroup; // eax
  int v8; // eax
  struct _WNF_STATE_NAME v9; // rcx
  unsigned int v10; // ebx
  struct _WNF_STATE_NAME v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  WnfSerializationGroup = RtlAllocateWnfSerializationGroup();
  v8 = SubscribeToSingleWNFEvent(&v12, WnfSerializationGroup, a2, a3, (struct _WNF_USER_SUBSCRIPTION **)&v12);
  v9 = v12;
  v10 = v8;
  if ( v8 < 0 && *(_QWORD *)&v12 )
  {
    ((void (__fastcall *)(_QWORD))RtlUnsubscribeWnfNotificationWaitForCompletion)(v12);
    v9 = 0LL;
  }
  *a4 = v9;
  return v10;
}

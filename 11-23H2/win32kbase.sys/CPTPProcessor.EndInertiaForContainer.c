/*
 * XREFs of ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 * Callers:
 *     ?OnPTPInertiaHandleEvent@CHidInput@@EEAAJXZ
 * Callees:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     ?TransformTPScreenToHimetric@CPTPProcessor@@CA?AUtagPOINT@@PEAUtagHID_POINTER_DEVICE_INFO@@U2@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall CPTPProcessor::EndInertiaForContainer(void *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __m128i *v5; // rdi
  __int64 v6; // rsi
  const struct INERTIA_INFO_INTERNAL *Inertia; // rbp
  struct tagPOINT v8; // rax
  CInertiaManager *v9; // rcx

  v3 = HMValidateHandleNoSecure((int)a1, 19);
  if ( v3 )
  {
    v5 = *(__m128i **)(v3 + 472);
    if ( v5 )
    {
      v6 = SGDGetUserSessionState(v4);
      Inertia = (const struct INERTIA_INFO_INTERNAL *)CInertiaManager::QueryInertia(
                                                        v6 + 16904,
                                                        *(_QWORD *)&gptCursorAsync,
                                                        15);
      if ( Inertia )
      {
        v8 = CPTPProcessor::TransformTPScreenToHimetric(v5, gptCursorAsync);
        CInertiaManager::PostInertiaMessage(v9, 0x23Cu, Inertia, gptCursorAsync, v8);
        *(_QWORD *)(v6 + 16904) = a2;
      }
    }
  }
}

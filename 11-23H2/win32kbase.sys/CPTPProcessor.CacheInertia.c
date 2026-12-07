/*
 * XREFs of ?CacheInertia@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?HandlePTPInertiaTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     ?TransformTPScreenToHimetric@CPTPProcessor@@CA?AUtagPOINT@@PEAUtagHID_POINTER_DEVICE_INFO@@U2@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall CPTPProcessor::CacheInertia(CPTPProcessor *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __m128i *v4; // rbp
  __int64 v5; // rbx
  __int64 *Inertia; // rax
  __int64 *v7; // rsi
  struct tagPOINT v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v2 = HMValidateHandleNoSecure(*((_QWORD *)this + 67), 19);
  if ( v2 )
  {
    v4 = *(__m128i **)(v2 + 472);
    v5 = SGDGetUserSessionState(v3);
    Inertia = (__int64 *)CInertiaManager::QueryInertia(v5 + 16904, *(_QWORD *)&gptCursorAsync, 15);
    v7 = Inertia;
    if ( Inertia )
    {
      *(_OWORD *)((char *)this + 184) = *(_OWORD *)Inertia;
      *(_OWORD *)((char *)this + 200) = *((_OWORD *)Inertia + 1);
      *(_OWORD *)((char *)this + 216) = *((_OWORD *)Inertia + 2);
      *(_OWORD *)((char *)this + 232) = *((_OWORD *)Inertia + 3);
      *(_OWORD *)((char *)this + 248) = *((_OWORD *)Inertia + 4);
      *(_OWORD *)((char *)this + 264) = *((_OWORD *)Inertia + 5);
      *(_OWORD *)((char *)this + 280) = *((_OWORD *)Inertia + 6);
      *(_OWORD *)((char *)this + 296) = *((_OWORD *)Inertia + 7);
      *(_OWORD *)((char *)this + 312) = *((_OWORD *)Inertia + 8);
      *(_OWORD *)((char *)this + 328) = *((_OWORD *)Inertia + 9);
      *(_OWORD *)((char *)this + 344) = *((_OWORD *)Inertia + 10);
      *(_OWORD *)((char *)this + 360) = *((_OWORD *)Inertia + 11);
      *((struct tagPOINT *)this + 47) = gptCursorAsync;
      v8 = CPTPProcessor::TransformTPScreenToHimetric(v4, gptCursorAsync);
      *((_DWORD *)this + 99) |= 1u;
      *((struct tagPOINT *)this + 48) = v8;
      v10 = SGDGetUserSessionState(v9);
      CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(v10 + 16840), 0, 50, *((void **)this + 67));
      *((_BYTE *)this + 400) = 1;
      CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)(v5 + 16904), *v7, v7[1]);
    }
  }
}

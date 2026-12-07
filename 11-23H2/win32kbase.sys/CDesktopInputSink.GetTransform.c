/*
 * XREFs of ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?GetInstance@CDesktopInputSink@@CAAEAV1@XZ
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

char __fastcall CDesktopInputSink::GetTransform(struct tagINPUT_TRANSFORM *a1)
{
  unsigned __int64 *Instance; // rdi
  CompositionInputObject *v3; // rcx
  WPP_TRACE_CONTROL_BLOCK *v4; // r10
  char v5; // bl
  char v6; // r8
  USHORT v7; // cx
  int v9; // r8d
  char v10; // bl
  __m128 v11; // xmm2
  __m128 v12; // xmm2
  char v13; // dl

  Instance = (unsigned __int64 *)CDesktopInputSink::GetInstance();
  CPushLock::AcquireLockShared(Instance);
  v3 = (CompositionInputObject *)Instance[2];
  if ( !v3 )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_20;
    }
    v7 = 10;
LABEL_19:
    WPP_RECORDER_AND_TRACE_SF_(
      v4->Logger,
      v5,
      v6,
      gBaseLog,
      3u,
      2u,
      v7,
      &WPP_779100f86780316255215c0b67a1bdf1_Traceguids);
LABEL_20:
    CPushLock::ReleaseLock((CPushLock *)Instance);
    return 0;
  }
  if ( (int)CompositionInputObject::QueryTransform(v3, a1) < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_20;
    }
    v7 = 11;
    goto LABEL_19;
  }
  CPushLock::ReleaseLock((CPushLock *)Instance);
  v9 = dword_1C028688C;
  if ( !dword_1C028688C )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0xCu,
        &WPP_779100f86780316255215c0b67a1bdf1_Traceguids);
    }
    return 0;
  }
  v11 = (__m128)LODWORD(FLOAT_1_0);
  v11.m128_f32[0] = 1.0 / (float)((float)dword_1C028688C / 96.0);
  v12 = _mm_shuffle_ps(v11, v11, 0);
  *(__m128 *)&a1->_11 = _mm_mul_ps(*(__m128 *)&a1->_11, v12);
  *(__m128 *)&a1->m[1][0] = _mm_mul_ps(*(__m128 *)&a1->m[1][0], v12);
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v13,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      2u,
      0xEu,
      &WPP_779100f86780316255215c0b67a1bdf1_Traceguids,
      v9);
  }
  return 1;
}

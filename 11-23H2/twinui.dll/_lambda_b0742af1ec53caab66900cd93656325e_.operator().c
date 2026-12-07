/*
 * XREFs of _lambda_b0742af1ec53caab66900cd93656325e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z
 */

void __fastcall lambda_b0742af1ec53caab66900cd93656325e_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  CJsonSerializer *v3; // rbx
  const unsigned __int16 *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned __int16 *v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v3 = *(CJsonSerializer **)(v1 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v4 = (const unsigned __int16 *)a1[7];
  v5 = a1[6];
  v6 = a1[5];
  v8 = -1LL;
  v9 = -1LL;
  if ( (int)CJsonSerializer::SerializeSearchPaneDismiss(v3, v6, v5, v4, &v7) >= 0 )
  {
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(*a1 + 496), a1[1], (__int64)v7, 0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
}

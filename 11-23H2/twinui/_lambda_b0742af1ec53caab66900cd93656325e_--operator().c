/*
 * XREFs of _lambda_b0742af1ec53caab66900cd93656325e_::operator() @ 0x1801B67C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x1801BEEE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z @ 0x1801D227C (-SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801D8128 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_b0742af1ec53caab66900cd93656325e_::operator()(_QWORD *a1)
{
  __int64 v1; // rax
  CJsonSerializer *v3; // rbx
  const unsigned __int16 *v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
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
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v7, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
}

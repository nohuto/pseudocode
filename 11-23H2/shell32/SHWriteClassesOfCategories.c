/*
 * XREFs of SHWriteClassesOfCategories @ 0x18038BC50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_574c3c783637071ad914655338e7d31d___ @ 0x18038AE4C (Windows--Internal--ComTaskPool--QueueTask__lambda_574c3c783637071ad914655338e7d31d___.c)
 *     ??$make_shared@VCComCatCacheTask@@$$V@std@@YA?AV?$shared_ptr@VCComCatCacheTask@@@0@XZ @ 0x18038AEE0 (--$make_shared@VCComCatCacheTask@@$$V@std@@YA-AV-$shared_ptr@VCComCatCacheTask@@@0@XZ.c)
 *     ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x18038B0AC (-Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18038B84C (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 */

__int64 __fastcall SHWriteClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        int a5,
        int a6,
        HANDLE hEvent)
{
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // rcx
  std::_Ref_count_base *v14; // rbx
  CComCatCacheTask *v16[2]; // [rsp+40h] [rbp-48h] BYREF

  if ( a6 )
  {
    v11 = _WriteClassesOfCategories(a1, a2, a3, a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    std::make_shared<CComCatCacheTask,>(v16);
    v12 = CComCatCacheTask::Initialize(v16[0], a1, a2, a3, a4, a5, hEvent);
    v14 = v16[1];
    v11 = v12;
    if ( v12 >= 0 )
    {
      if ( v16[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v16[1] + 2);
        v14 = v16[1];
      }
      Windows::Internal::ComTaskPool::QueueTask__lambda_574c3c783637071ad914655338e7d31d___(v13, v16);
      if ( v16[1] )
        std::_Ref_count_base::_Decref(v16[1]);
    }
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
  }
  return v11;
}

/*
 * XREFs of ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801AE578
 * Callers:
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801A2D20 (-MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_98070c4c6e7b2b0a42ce62111e57f676___ @ 0x1801AB648 (Windows--Internal--ComTaskPool--QueueTask__lambda_98070c4c6e7b2b0a42ce62111e57f676___.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801AC470 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloader::MarkTemplateContentValid(
        RTL_SRWLOCK *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  RTL_SRWLOCK *v2; // rbx
  const unsigned __int16 *v5; // r8
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-30h]
  char v12; // [rsp+38h] [rbp-28h]
  __int64 v13[3]; // [rsp+40h] [rbp-20h] BYREF
  char v14; // [rsp+58h] [rbp-8h]
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+10h] BYREF

  v2 = this + 21;
  AcquireSRWLockExclusive(this + 21);
  v15 = v2;
  v6 = TemplateDownloadHelpers::AddTemplateToArray((TemplateDownloadHelpers *)&this[30], a2, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v9,
           (const unsigned __int16 *)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v13[1] = v10;
      v13[2] = v11;
      v13[0] = v9;
      v9 = 0LL;
      v11 = 0LL;
      v10 = 0LL;
      v14 = 0;
      v12 = 1;
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_98070c4c6e7b2b0a42ce62111e57f676___(v7, v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  return (unsigned int)v6;
}

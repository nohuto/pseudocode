/*
 * XREFs of ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801C9E88
 * Callers:
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801BE4D0 (-MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_98070c4c6e7b2b0a42ce62111e57f676___ @ 0x1801C6F54 (Windows--Internal--ComTaskPool--QueueTask__lambda_98070c4c6e7b2b0a42ce62111e57f676___.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801C7D80 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloader::MarkTemplateContentValid(RTL_SRWLOCK *this, const WCHAR *a2)
{
  RTL_SRWLOCK *v2; // rbx
  const unsigned __int16 *v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-30h]
  char v14; // [rsp+38h] [rbp-28h]
  __int64 v15[3]; // [rsp+40h] [rbp-20h] BYREF
  char v16; // [rsp+58h] [rbp-8h]
  RTL_SRWLOCK *v17; // [rsp+70h] [rbp+10h] BYREF

  v2 = this + 21;
  AcquireSRWLockExclusive(this + 21);
  v17 = v2;
  v7 = TemplateDownloadHelpers::AddTemplateToArray((TemplateDownloadHelpers *)&this[30], a2, v5, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v11,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v8);
    if ( v7 >= 0 )
    {
      v15[1] = v12;
      v15[2] = v13;
      v15[0] = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      v16 = 0;
      v14 = 1;
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_98070c4c6e7b2b0a42ce62111e57f676___(v9, v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  return (unsigned int)v7;
}

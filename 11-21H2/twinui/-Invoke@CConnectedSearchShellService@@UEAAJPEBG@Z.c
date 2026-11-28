/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18019E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E3D30 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@UIImageDownloadedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180195C10 (--$InvokeDelegates@V_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@UIImageDownloadedEventHandler@@@-.c)
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  volatile signed __int32 **v2; // rsi
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // edi
  volatile signed __int32 *v6; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+48h] [rbp+10h] BYREF
  const unsigned __int16 *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = (volatile signed __int32 **)&this[68];
  v8 = a2;
  v3 = this + 69;
  v4 = 0;
  v6 = 0LL;
  AcquireSRWLockExclusive(this + 69);
  v7 = v3;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v6, v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  if ( v6 )
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_,IImageDownloadedEventHandler>(
           &v8,
           (__int64)v6,
           (__int64)v2);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v6);
  return v4;
}

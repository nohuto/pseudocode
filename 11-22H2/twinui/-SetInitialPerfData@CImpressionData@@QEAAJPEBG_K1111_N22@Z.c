/*
 * XREFs of ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x1801DA56C
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BC820 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::SetInitialPerfData(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        void *a3,
        void *a4,
        void *a5,
        void *a6,
        void *a7,
        bool a8,
        bool a9,
        bool a10)
{
  RTL_SRWLOCK *v10; // rbx
  __int64 v15; // r9
  RTL_SRWLOCK *v17; // [rsp+40h] [rbp+8h] BYREF

  v10 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  this[8].Ptr = a5;
  this[9].Ptr = a6;
  this[19].Ptr = a7;
  BYTE4(this[20].Ptr) = a8;
  BYTE5(this[20].Ptr) = a9;
  LOBYTE(this[20].Ptr) = a10;
  v17 = v10;
  this[6].Ptr = a3;
  this[7].Ptr = a4;
  LODWORD(v10) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&this[21],
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v15);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  return (unsigned int)v10;
}

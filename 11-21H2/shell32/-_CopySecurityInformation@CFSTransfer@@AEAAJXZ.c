/*
 * XREFs of ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x1804C9648
 * Callers:
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CCC14 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x1804CA490 (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x1804CCE44 (-_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z.c)
 *     ?_WritePersistentACLs@CFSTransfer@@AEAAJPEAXPEBEK@Z @ 0x1804CDE4C (-_WritePersistentACLs@CFSTransfer@@AEAAJPEAXPEBEK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_CopySecurityInformation(void **this)
{
  CFSTransfer *v2; // rcx
  int v3; // edi
  CFSTransfer *v4; // rcx
  unsigned int v5; // r9d
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int8 *v8; // [rsp+28h] [rbp-20h] BYREF

  CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)this);
  v3 = 0;
  if ( ((_BYTE)this[15] & 8) != 0 && (*((_BYTE *)this + 124) & 8) != 0 )
  {
    v8 = 0LL;
    v3 = CFSTransfer::_ReadPersistentACLs(v2, this[13], &v8, &v7);
    if ( v3 >= 0 )
      v3 = CFSTransfer::_WritePersistentACLs(v4, this[14], v8, v5);
    CTContainer_PolicyLocalMem::DestroyMem(v8);
  }
  return (unsigned int)v3;
}

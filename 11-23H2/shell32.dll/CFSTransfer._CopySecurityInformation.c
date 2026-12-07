/*
 * XREFs of ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ
 * Callers:
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ
 *     ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z
 *     ?_WritePersistentACLs@CFSTransfer@@AEAAJPEAXPEBEK@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_CopySecurityInformation(void **this)
{
  CFSTransfer *v2; // rcx
  int v3; // edi
  CFSTransfer *v4; // rcx
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int8 *v7; // [rsp+28h] [rbp-20h] BYREF

  CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)this);
  v3 = 0;
  if ( ((_BYTE)this[15] & 8) != 0 && (*((_BYTE *)this + 124) & 8) != 0 )
  {
    v7 = 0LL;
    v3 = CFSTransfer::_ReadPersistentACLs(v2, this[13], &v7, &v6);
    if ( v3 >= 0 )
    {
      v3 = CFSTransfer::_WritePersistentACLs(v4, this[14], v7);
    }
    CTContainer_PolicyLocalMem::DestroyMem(v7);
  }
  return (unsigned int)v3;
}

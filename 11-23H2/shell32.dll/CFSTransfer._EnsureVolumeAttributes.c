/*
 * XREFs of ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ
 * Callers:
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetVolumeFlagsFromHandle@@YAKPEAX@Z
 */

void __fastcall CFSTransfer::_EnsureVolumeAttributes(CFSTransfer *this)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( !*((_DWORD *)this + 30) )
  {
    v2 = (char *)*((_QWORD *)this + 13);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      *((_DWORD *)this + 30) = GetVolumeFlagsFromHandle(v2);
    }
  }
  if ( !*((_DWORD *)this + 31) )
  {
    v3 = (char *)*((_QWORD *)this + 14);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      *((_DWORD *)this + 31) = GetVolumeFlagsFromHandle(v3);
    }
  }
}

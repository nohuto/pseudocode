/*
 * XREFs of ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805526D0
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180548CF0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     NotifyLinkTrackingServiceOfMove @ 0x180248DB0 (NotifyLinkTrackingServiceOfMove.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x18054E4C0 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x18054EEB0 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18054EF48 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x18054FD58 (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyItemPostProcessing(__int64 a1, __int16 a2, char a3, __int64 a4, void **a5)
{
  char v5; // si
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 result; // rax
  const struct _GUID *v12; // r8
  __int128 v13; // [rsp+20h] [rbp-60h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  _QWORD FileInformation[4]; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v5 = 0;
  *a5 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (a2 & 0x30) != 0 && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 104), FileBasicInfo, FileInformation, 0x28u) )
  {
    v9 = v13;
    v5 = 1;
    if ( (a2 & 0x10) != 0 )
      v9 = FileInformation[0];
    *(_QWORD *)&v13 = v9;
    v10 = v14;
    if ( (a2 & 0x20) != 0 )
      v10 = FileInformation[2];
    *(_QWORD *)&v14 = v10;
  }
  if ( (a3 & 1) != 0
    && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 112), FileBasicInfo, FileInformation, 0x28u)
    && (v17 & 0xFFFFFFFE) != v17 )
  {
    LODWORD(v15) = v17 & 0xFFFFFFFE;
LABEL_13:
    SetFileInformationByHandle(*(HANDLE *)(a1 + 112), FileBasicInfo, &v13, 0x28u);
    goto LABEL_14;
  }
  if ( v5 )
    goto LABEL_13;
LABEL_14:
  if ( (a2 & 0x400) != 0 )
  {
    CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)a1);
    if ( (*(_DWORD *)(a1 + 120) & 0x10000) != 0 && (*(_DWORD *)(a1 + 124) & 0x10000) != 0 )
      NotifyLinkTrackingServiceOfMove(
        *(HANDLE *)(a1 + 104),
        *(PCWSTR *)(a1 + 216),
        *(HANDLE *)(a1 + 112),
        *(PCWSTR *)(a1 + 272));
  }
  result = CFSTransfer::_CheckAndScheduleProfileFlush((CFSTransfer *)a1);
  if ( (int)result >= 0 )
  {
    if ( (a2 & 8) != 0 )
      return CFSTransfer::_CreateDestinationItemFromHandle((CFSTransfer *)a1, *(void **)(a1 + 112), v12, a5);
    result = CFSTransfer::_CopySecurityInformation((void **)a1);
    if ( (int)result >= 0 )
      return CFSTransfer::_CreateDestinationItemFromHandle((CFSTransfer *)a1, *(void **)(a1 + 112), v12, a5);
  }
  return result;
}

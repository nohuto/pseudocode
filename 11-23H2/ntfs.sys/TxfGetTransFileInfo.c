/*
 * XREFs of TxfGetTransFileInfo
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCreateNewFile
 *     NtfsFindPrefix
 *     NtfsGetReparsePoint
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOverwriteAttr
 *     TxfGetCurrentFileInfo
 * Callees:
 *     TxfGetFcbInfo
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 *FcbInfo; // rax

  FcbInfo = TxfGetFcbInfo(a1, 1, 0);
  if ( FcbInfo )
  {
    *a2 = *((_DWORD *)FcbInfo + 16);
    *a3 = *((_DWORD *)FcbInfo + 17);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL));
  }
  else
  {
    *a2 = *(_DWORD *)(a1 + 176);
    *a3 = *(_DWORD *)(a1 + 180);
  }
}

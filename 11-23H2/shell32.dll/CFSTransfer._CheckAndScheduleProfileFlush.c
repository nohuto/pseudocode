/*
 * XREFs of ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ
 * Callers:
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_CheckAndScheduleProfileFlush(CFSTransfer *this)
{
  unsigned int v1; // edi
  const WCHAR *v3; // rcx

  v1 = 0;
  if ( (*((_BYTE *)this + 224) & 6) != 0 && PathMatchSpecW(*((LPCWSTR *)this + 34), L"*.ini;*.url") )
  {
    CoTaskMemFree(*((LPVOID *)this + 36));
    v3 = (const WCHAR *)*((_QWORD *)this + 34);
    *((_QWORD *)this + 36) = 0LL;
    return (unsigned int)SHStrDupW(v3, (LPWSTR *)this + 36);
  }
  return v1;
}

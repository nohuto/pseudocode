/*
 * XREFs of ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x1804CDB80
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804C3CC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1804C3710 (-CanDeletePath@@YAJPEBG@Z.c)
 */

char __fastcall CFSTransfer::_ShouldAttemptHardLink(CFSTransfer *this, struct IShellItem *a2, char a3, __int16 a4)
{
  char v4; // bl
  const WCHAR *v6; // rdi

  v4 = 0;
  if ( (a3 & 0x10) == 0 && (a4 & 0x100) != 0 && (int)CanDeletePath(*((LPCWSTR *)this + 27)) >= 0 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 27);
    if ( (PathComparePaths((WCHAR *)0x26, v6) & 0xA) == 0 )
      return (PathComparePaths((WCHAR *)0x24, v6) & 0xA) == 0;
  }
  return v4;
}

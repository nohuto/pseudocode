/*
 * XREFs of ?EnumSingleDriverKey@CDriverStoreCopy@@IEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?InitializeSystem32Links@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?EnumSingleRegistry@CDriverStoreCopy@@IEAAJPEAU_UNICODE_STRING@@PEAGW4DXGKP_HARDLINKTYPE@@W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 */

NTSTATUS __fastcall CDriverStoreCopy::EnumSingleDriverKey(CDriverStoreCopy *this, struct _UNICODE_STRING *a2)
{
  int v2; // ebx
  NTSTATUS result; // eax
  NTSTATUS v6; // eax

  v2 = 0;
  result = CDriverStoreCopy::EnumSingleRegistry(
             (__int64)this,
             (const void **)a2,
             (size_t *)L"\\CopyToVmOverwrite",
             0,
             0);
  if ( result >= 0 )
  {
    result = CDriverStoreCopy::EnumSingleRegistry(
               (__int64)this,
               (const void **)a2,
               (size_t *)L"\\CopyToVmWhenNewer",
               0,
               1);
    if ( result >= 0 )
    {
      result = CDriverStoreCopy::EnumSingleRegistry(
                 (__int64)this,
                 (const void **)a2,
                 (size_t *)L"\\CopyToVmOverwriteWow64",
                 1,
                 0);
      if ( result >= 0 )
      {
        v6 = CDriverStoreCopy::EnumSingleRegistry(
               (__int64)this,
               (const void **)a2,
               (size_t *)L"\\CopyToVmWhenNewerWow64",
               1,
               1);
        if ( v6 < 0 )
        {
          return v6;
        }
        return v2;
      }
    }
  }
  return result;
}

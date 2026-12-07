/*
 * XREFs of ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke
 * Callees:
 *     ??$IsSubclassOf@VCShellItemThumbnailElement@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall ElementCast<CShellItemThumbnailElement>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CShellItemThumbnailElement>(a1) )
  {
    v2 = a1;
  }
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}

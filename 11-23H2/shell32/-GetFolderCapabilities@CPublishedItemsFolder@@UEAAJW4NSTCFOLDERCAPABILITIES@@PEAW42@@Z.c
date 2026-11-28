/*
 * XREFs of ?GetFolderCapabilities@CPublishedItemsFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z @ 0x1800E8820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::GetFolderCapabilities(
        CPublishedItemsFolder *this,
        enum NSTCFOLDERCAPABILITIES a2,
        enum NSTCFOLDERCAPABILITIES *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = a2 & 1;
  return result;
}

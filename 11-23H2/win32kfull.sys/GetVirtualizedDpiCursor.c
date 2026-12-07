/*
 * XREFs of ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     NtUserDrawIconEx
 *     NtUserGetCursorFrameInfo
 *     NtUserGetIconSize
 * Callees:
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 *     ?GetSizeForDpi@CCursorSizes@@QEBAII@Z
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     GetDpiForSystem
 */

struct tagCURSOR *__fastcall GetVirtualizedDpiCursor(struct tagCURSOR *a1)
{
  struct tagCURSOR *v1; // rbx
  UINT DpiForSystem; // eax
  CCursorSizes *v4; // rcx
  int SizeForDpi; // eax
  struct tagCURSOR *DPICursor; // rax

  v1 = a1;
  if ( ShouldVirtualizeIconCursorSize(a1) )
  {
    DpiForSystem = GetDpiForSystem();
    SizeForDpi = CCursorSizes::GetSizeForDpi(v4, DpiForSystem);
    DPICursor = FindDPICursor(v1, SizeForDpi);
    if ( DPICursor )
    {
      return DPICursor;
    }
  }
  return v1;
}

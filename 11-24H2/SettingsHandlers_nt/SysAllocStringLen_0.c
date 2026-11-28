/*
 * XREFs of SysAllocStringLen_0 @ 0x18005F143
 * Callers:
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x180298714 (-_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BSTR __stdcall SysAllocStringLen_0(const OLECHAR *strIn, UINT ui)
{
  return SysAllocStringLen(strIn, ui);
}

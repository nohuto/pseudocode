/*
 * XREFs of LdrpInitializeHotPatching
 * Callers:
 *     LdrpInitializeInternal
 * Callees:
 *     ZwManageHotPatch
 */

int LdrpInitializeHotPatching()
{
  _UNKNOWN **v0; // rax
  char v1; // bl
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  ULONG v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]

  v0 = &retaddr;
  if ( LdrpIsSecureProcess
    || (v6 = 0,
        v1 = 1,
        v5 = 1,
        LODWORD(v0) = ZwManageHotPatch(ManageHotPatchCheckEnabled, &v5, 8u, &v4),
        (_DWORD)v0 == -1073741637)
    || (_DWORD)v0 == -1073741822 )
  {
    v1 = 0;
  }
  LdrpIsHotPatchingEnabled = v1;
  return (int)v0;
}

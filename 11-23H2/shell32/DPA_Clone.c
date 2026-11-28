/*
 * XREFs of DPA_Clone @ 0x18068AD58
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4138 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180665810 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x180069108 (DPA_CreateEx.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     DPA_Grow @ 0x1801E0278 (DPA_Grow.c)
 */

HDPA __stdcall DPA_Clone(const HDPA hdpa, HDPA hdpaNew)
{
  struct _DPA *v3; // rax
  struct _DPA *v4; // rbx
  void *v6; // rcx

  v3 = DPA_CreateEx(*((_DWORD *)hdpa + 7), *((HANDLE *)hdpa + 2));
  v4 = v3;
  if ( !v3 )
    return 0LL;
  if ( !DPA_Grow(v3, *((_DWORD *)hdpa + 6)) )
  {
    DPA_Destroy(v4);
    return 0LL;
  }
  v6 = (void *)*((_QWORD *)v4 + 1);
  *(_DWORD *)v4 = *(_DWORD *)hdpa;
  memcpy_0(v6, *((const void **)hdpa + 1), 8LL * *(int *)hdpa);
  return v4;
}

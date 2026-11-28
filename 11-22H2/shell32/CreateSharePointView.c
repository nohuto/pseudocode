/*
 * XREFs of CreateSharePointView @ 0x18056EE30
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x18038ADA0 (SHELL32_CreateSharePointView.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??0CSharePointView@@QEAA@XZ @ 0x18056B548 (--0CSharePointView@@QEAA@XZ.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18056BA88 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18056C380 (-Release@CSharePointView@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  CSharePointView *v6; // rax
  CSharePointView *v7; // rax
  CSharePointView *v8; // rbx
  unsigned int v9; // edi

  v6 = (CSharePointView *)operator new(0x778uLL);
  if ( !v6 )
    return 2147942414LL;
  v7 = CSharePointView::CSharePointView(v6);
  v8 = v7;
  if ( !v7 )
    return 2147942414LL;
  v9 = CSharePointView::Initialize(v7, a1);
  if ( !v9 )
    v9 = QISearch(v8, &stru_1806E2670, riid, ppv);
  CSharePointView::Release(v8);
  return v9;
}

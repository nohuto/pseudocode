/*
 * XREFs of ?GetHandle@CAppInstanceView@@UEAAJPEAPEAX@Z @ 0x1802FC940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::GetHandle(CAppInstanceView *this, void **a2)
{
  *a2 = (void *)*((_QWORD *)this + 25);
  return (unsigned __int64)(*((_QWORD *)this + 25) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL ? 0x8000FFFF : 0;
}

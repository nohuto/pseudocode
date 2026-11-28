/*
 * XREFs of ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x180360430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDropListControlBase::v_DestroyActiveWindow(CDropListControlBase *this)
{
  HWND v1; // rax

  *((_QWORD *)this + 15) = 0LL;
  v1 = (HWND)*((_QWORD *)this + 41);
  if ( v1 )
  {
    *((_QWORD *)this + 41) = 0LL;
    DestroyWindow(v1);
  }
}

/*
 * XREFs of ?GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z
 */

void __fastcall CToolbarMenu::GetSize(HWND *this, struct tagSIZE *a2)
{
  int v4; // ebx
  int v5; // ecx
  LONG cx; // eax
  LONG v7; // ecx

  if ( !SendMessageW(this[2], 0x43Du, 0LL, 0LL) )
  {
    v4 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
    if ( v4 > 5 )
    {
      v4 = 5;
    }
    v5 = (unsigned __int16)SendMessageW(this[2], 0x43Au, 0LL, 0LL);
    cx = a2->cx;
    v7 = v4 * v5;
    if ( a2->cx <= v7 )
    {
      cx = v7;
    }
    a2->cx = cx;
  }
  CMenuToolbarBase::GetSize((CMenuToolbarBase *)this, a2);
}

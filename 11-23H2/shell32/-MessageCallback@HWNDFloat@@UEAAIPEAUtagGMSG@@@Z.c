/*
 * XREFs of ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x1801CE190
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x1801CE53E (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

__int64 __fastcall HWNDFloat::MessageCallback(HWNDFloat *this, struct HGADGET__ **a2)
{
  unsigned int v4; // edx

  if ( a2[1] != DirectUI::Element::GetDisplayNode(this)
    || *((_DWORD *)a2 + 1) != 32776
    || !*((_QWORD *)this + 27)
    || !*((_QWORD *)this + 26)
    || *((_DWORD *)a2 + 6) != 1 && *((_DWORD *)a2 + 6) != 2 && (unsigned int)(*((_DWORD *)a2 + 6) - 3) > 1 )
  {
    return 0x40000LL;
  }
  HWNDFloat::SyncRect(this, v4, 0, 0);
  return 262146LL;
}

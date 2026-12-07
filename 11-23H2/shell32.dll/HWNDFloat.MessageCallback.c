/*
 * XREFs of ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z
 */

__int64 __fastcall HWNDFloat::MessageCallback(HWNDFloat *this, struct tagGMSG *a2)
{
  __int64 v4; // rdx

  if ( *((_QWORD *)a2 + 1) != DirectUI::Element::GetDisplayNode((__int64)this)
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

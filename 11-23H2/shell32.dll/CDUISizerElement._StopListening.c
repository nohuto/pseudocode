/*
 * XREFs of ?_StopListening@CDUISizerElement@@AEAAXXZ
 * Callers:
 *     ?OnDestroy@CDUISizerElement@@UEAAXXZ
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CDUISizerElement::_StopListening(CDUISizerElement *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rcx

  if ( *((_DWORD *)this + 72) )
  {
    v2 = ((unsigned __int64)this + 232) & -(__int64)(this != 0LL);
    DirectUI::Element::RemoveListener(*((_QWORD *)this + 39), v2);
    v3 = *((_QWORD *)this + 40);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, v2);
    }
    *((_DWORD *)this + 72) = 0;
  }
}

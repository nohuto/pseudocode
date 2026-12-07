/*
 * XREFs of ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 */

__int64 __fastcall CDUISizerElement::Notify(CDUISizerElement *this, const unsigned __int16 *a2)
{
  CDUISizerElement *v4; // rdi
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 v8; // rdx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v4 = (CDUISizerElement *)((char *)this - 224);
    if ( DirectUI::Element::GetRoot((__int64)this - 224) )
    {
      if ( StrCmpICW(a2, (LPCWSTR)this + 316) && StrCmpICW(a2, (LPCWSTR)this + 1096) )
      {
        if ( !StrCmpICW(a2, (LPCWSTR)this + 576) && CDUISizerElement::_ReadVisibleFromPropBag(v4, &v9) >= 0 )
        {
          if ( !*((_DWORD *)this + 14) )
          {
            *((_DWORD *)this + 15) = 1;
          }
          DisableAnimations();
          LOBYTE(v6) = v9 != 0;
          DirectUI::Element::SetVisible(*((_QWORD *)this + 10), v6);
          v7 = -3;
          if ( v9 )
          {
            v8 = *((unsigned int *)this + 7);
          }
          else
          {
            v8 = 4294967293LL;
          }
          DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 10), v8);
          if ( v9 )
          {
            v7 = *((_DWORD *)this + 6);
          }
          DirectUI::Element::SetLayoutPos((__int64)v4, v7);
          EnableAnimations();
          CDUISizerElement::_Render(v4);
          CDUISizerElement::SaveToStream(v4);
        }
      }
      else
      {
        if ( !*((_DWORD *)this + 14) )
        {
          *((_DWORD *)this + 15) = 1;
        }
        CDUISizerElement::_Render(v4);
      }
    }
  }
  return 0LL;
}

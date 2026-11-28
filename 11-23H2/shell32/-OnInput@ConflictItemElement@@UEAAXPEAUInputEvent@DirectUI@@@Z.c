/*
 * XREFs of ?OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805C7A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x1805C7B0C (-_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1805C7BDC (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 */

void __fastcall ConflictItemElement::OnInput(ConflictItemElement *this, struct DirectUI::InputEvent *a2)
{
  __int64 v2; // rax
  char v5; // al
  bool v6; // al
  bool v7; // zf

  v2 = *((_QWORD *)this + 25);
  if ( !v2 || *((_DWORD *)a2 + 3) )
    goto LABEL_19;
  if ( *(ConflictItemElement **)a2 != this || *((_DWORD *)a2 + 4) )
  {
    if ( *(_QWORD *)a2 != v2 || *((_DWORD *)a2 + 4) != 1 )
      goto LABEL_19;
    if ( !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
    {
LABEL_8:
      v6 = ConflictItemElement::_InvokeDefaultVerb(this);
      goto LABEL_18;
    }
    if ( *((_DWORD *)a2 + 5) != 1 )
      goto LABEL_19;
    v7 = *((_WORD *)a2 + 16) == 93;
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_19;
    v5 = *((_BYTE *)a2 + 40);
    if ( v5 == 1 )
    {
      if ( *((_DWORD *)a2 + 12) != 2 )
        goto LABEL_19;
      goto LABEL_8;
    }
    v7 = v5 == 2;
  }
  if ( !v7 )
    goto LABEL_19;
  v6 = ConflictItemElement::_ShowContextMenu(this);
LABEL_18:
  *((_BYTE *)a2 + 8) = v6;
LABEL_19:
  if ( *((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}

/*
 * XREFs of ?Dispatch@CControlPanelIconWorkItem@@UEAAJXZ @ 0x18048B360
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1800FBDA0 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall CControlPanelIconWorkItem::Dispatch(CControlPanelIconWorkItem *this)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v4; // rcx
  unsigned int v5; // eax
  DirectUI::Element *v6; // rcx

  v1 = *((_QWORD *)this + 11);
  v2 = 0;
  if ( v1 && *((_BYTE *)this + 97) )
  {
    v4 = *((_QWORD *)this + 10);
    if ( *((_BYTE *)this + 96) )
      *(_QWORD *)(v4 + 2064) = v1;
    else
      *(_QWORD *)(v4 + 2072) = v1;
    v5 = DUI_SetElementSharedIcon(*((struct DirectUI::Element **)this + 9), *((HICON *)this + 11));
    v6 = (DirectUI::Element *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 11) = 0LL;
    v2 = v5;
    DirectUI::Element::RemoveListener(v6, (CControlPanelIconWorkItem *)((char *)this + 64));
    *((_BYTE *)this + 97) = 0;
  }
  return v2;
}

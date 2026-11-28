/*
 * XREFs of ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x1801683B0
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x18016F738 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1800E279C (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x180166E14 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1803FBD0C (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(
        CAutoPlayHandlerChooser *this,
        int a2,
        int a3,
        int a4)
{
  __int64 v5; // rcx
  const unsigned __int16 **v8; // rdi
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  CAutoPlayHandlerChooser *v11; // rcx
  DirectUI::Element *Descendent; // rbx
  __int64 v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v15 = 0;
    v5 = *((_QWORD *)this + 26);
    if ( !v5 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 352LL))(v5, &v15) >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      CoTaskMemFree(*((LPVOID *)this + 32));
      v8 = (const unsigned __int16 **)((char *)this + 312);
      CoTaskMemFree(*((LPVOID *)this + 39));
      v9 = (DirectUI::Element *)*((_QWORD *)this + 29);
      v10 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(v9, v10);
      if ( Descendent )
      {
        if ( a4 && (int)CAutoPlayHandlerChooser::GetContentTypeString(v11, a3, (unsigned __int16 **)&pv) >= 0 )
        {
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9978LL, (char *)this + 312) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc(&_ImageBase, 9994LL, (char *)this + 256);
          CoTaskMemFree(pv);
        }
        else
        {
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9979LL, (char *)this + 312) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc(&_ImageBase, 9993LL, (char *)this + 256);
        }
      }
      v13 = *((_QWORD *)this + 26);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 360LL))(v13, v15);
    }
  }
}

/*
 * XREFs of ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18003633C
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180035B20 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::_ProfferToBrowser(CDUIViewFrame *this, char a2)
{
  int v2; // eax
  unsigned __int64 v4; // rbx

  v2 = *((_DWORD *)this + 74);
  if ( a2 )
  {
    if ( !v2 )
    {
      *((_DWORD *)this + 74) = 1;
      v4 = ((unsigned __int64)this + 56) & -(__int64)(this != 0LL);
      IUnknown_ProfferService(*((_QWORD *)this + 13), &IID_IFrameManager, v4);
      IUnknown_ProfferService(*((_QWORD *)this + 13), &SID_PerLayoutPropertyBag, v4);
    }
  }
  else if ( v2 )
  {
    if ( *((_DWORD *)this + 72) )
      IUnknown_ProfferService(*((_QWORD *)this + 13), &IID_IFrameManager, 0LL);
    if ( *((_DWORD *)this + 73) )
      IUnknown_ProfferService(*((_QWORD *)this + 13), &SID_PerLayoutPropertyBag, 0LL);
    *((_DWORD *)this + 74) = 0;
  }
}

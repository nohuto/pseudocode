/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18035A59C
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180359E20 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180359F50 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18035A64C (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18035B4D8 (-s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(CRawInputProvider *this, char a2)
{
  const struct _GUID *v4; // rcx
  IUnknown *AsSite; // rax

  if ( *((_BYTE *)this + 176) != a2 && (unsigned int)CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, a2) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
    if ( a2 )
    {
      if ( (int)CRawTouchProcessor::s_CreateInstance(v4, (void **)this + 21) < 0 )
      {
        CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, 0);
      }
      else
      {
        AsSite = CSourceViewSizePreference::GetAsSite(this);
        IUnknown_SetSite(*((IUnknown **)this + 21), AsSite);
        *((_BYTE *)this + 176) = a2;
      }
    }
    else
    {
      *((_BYTE *)this + 176) = 0;
    }
  }
}

/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(CRawInputProvider *this, char a2)
{
  const struct _GUID *v4; // rcx
  IUnknown *AsSite; // rax

  if ( *((_BYTE *)this + 176) != a2 && CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 32, a2) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
    if ( a2 )
    {
      if ( (int)CRawTouchProcessor::s_CreateInstance(v4, (void **)this + 21) < 0 )
      {
        CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 32, 0);
      }
      else
      {
        AsSite = CSourceViewSizePreference::GetAsSite((__int64)this);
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

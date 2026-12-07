/*
 * XREFs of ?GetNextDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@PEBV2@@Z
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 *     ?IsCrossAdapterView@SESSION_VIEW@@QEBAEXZ
 *     DxgkDisplayOnOff
 * Callees:
 *     <none>
 */

struct DISPLAY_SOURCE *__fastcall SESSION_VIEW::GetNextDisplaySource(
        SESSION_VIEW *this,
        const struct DISPLAY_SOURCE *a2)
{
  SESSION_VIEW *v2; // r8

  v2 = (SESSION_VIEW *)*((_QWORD *)a2 + 7);
  if ( v2 == (SESSION_VIEW *)((char *)this + 48) )
  {
    return 0LL;
  }
  else
  {
    return (SESSION_VIEW *)((char *)v2 - 56);
  }
}

/*
 * XREFs of ?IsFunctionalContentRotationType@DMMVIDPNPRESENTPATH@@SAEW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 * Callers:
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 *     ?PinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 * Callees:
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 */

bool __fastcall DMMVIDPNPRESENTPATH::IsFunctionalContentRotationType(unsigned int a1)
{
  int v1; // eax
  bool result; // al
  int v3; // eax
  int v4; // eax
  int v5; // eax

  v1 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(a1) - 1;
  result = 1;
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 != 251 )
          {
            return 0;
          }
        }
      }
    }
  }
  return result;
}

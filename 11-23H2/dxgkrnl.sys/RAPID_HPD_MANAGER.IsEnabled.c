/*
 * XREFs of ?IsEnabled@RAPID_HPD_MANAGER@@QEAA_NXZ
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall RAPID_HPD_MANAGER::IsEnabled(RAPID_HPD_MANAGER *this)
{
  return *((_BYTE *)this + 32);
}

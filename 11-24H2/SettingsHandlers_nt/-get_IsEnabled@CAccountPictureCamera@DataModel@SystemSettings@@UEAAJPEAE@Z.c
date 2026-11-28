/*
 * XREFs of ?get_IsEnabled@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180213E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::get_IsEnabled(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rbx

  v2 = (unsigned __int8 *)this + 217;
  if ( !*((_BYTE *)this + 216) )
  {
    *v2 = 0;
    if ( !GetSystemMetrics(4096) )
      *v2 = 1;
    *((_BYTE *)this + 216) = 1;
  }
  *a2 = *v2;
  return 0LL;
}

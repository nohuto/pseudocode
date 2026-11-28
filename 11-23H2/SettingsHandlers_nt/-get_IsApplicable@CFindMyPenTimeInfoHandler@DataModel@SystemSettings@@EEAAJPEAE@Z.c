/*
 * XREFs of ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801DE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801DC5BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801DC894 (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x1801DD55C (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x1801DDB9C (-ShowPenSection@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // di
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  struct _FILETIME v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 1;
  if ( !*((_BYTE *)this + 240) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_BYTE *)this + 240) = 1;
  }
  v6[0] = 0;
  v7 = 0LL;
  *(_OWORD *)&v8[0].dwLowDateTime = 0LL;
  InputTrackerUtils::GetPenLocation((__int64)v6);
  if ( !SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v8[1])
    || (GetCurrentState() & 0x20) == 0
    || !ShowPenSection() )
  {
    v4 = 0;
  }
  result = 0LL;
  *a2 = v4;
  return result;
}

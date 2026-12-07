/*
 * XREFs of ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?ShowPenSection@@YA_NXZ
 *     InputTrackerUtils::GetPenLocation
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

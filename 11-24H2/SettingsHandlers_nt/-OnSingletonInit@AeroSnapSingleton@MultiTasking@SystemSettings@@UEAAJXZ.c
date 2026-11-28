/*
 * XREFs of ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x180223D90
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056208 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::OnSingletonInit(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  signed int result; // eax
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  if ( SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  *((_BYTE *)this + 241) = pvParam != 0;
  return result;
}

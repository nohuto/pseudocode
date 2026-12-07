/*
 * XREFs of ?UIntToUShort@@YAJIPEAG@Z
 * Callers:
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 *     ?Initialize@CVolumeSoftware@@AEAAJPEAUIMMDevice@@PEBG@Z
 *     ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall UIntToUShort(unsigned int a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // r8

  if ( a1 > 0xFFFF )
  {
    v2 = -1;
  }
  else
  {
    v2 = a1;
  }
  *a2 = v2;
  return a1 > 0xFFFF ? 0x80070216 : 0;
}

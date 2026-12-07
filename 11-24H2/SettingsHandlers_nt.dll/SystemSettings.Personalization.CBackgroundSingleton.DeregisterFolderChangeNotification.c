/*
 * XREFs of ?DeregisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::DeregisterFolderChangeNotification(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 272);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 272) = 0;
  }
}

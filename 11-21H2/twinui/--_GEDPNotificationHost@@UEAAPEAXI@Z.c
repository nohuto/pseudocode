/*
 * XREFs of ??_GEDPNotificationHost@@UEAAPEAXI@Z @ 0x180011EEC
 * Callers:
 *     ??_EEDPNotificationHost@@WCI@EAAPEAXI@Z @ 0x1800D6070 (--_EEDPNotificationHost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x180011F2C (--1EDPNotificationHost@@UEAA@XZ.c)
 */

EDPNotificationHost *__fastcall EDPNotificationHost::`scalar deleting destructor'(EDPNotificationHost *this, char a2)
{
  EDPNotificationHost::~EDPNotificationHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

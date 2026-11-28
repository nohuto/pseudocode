/*
 * XREFs of ??_E?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180053B4C (--1-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

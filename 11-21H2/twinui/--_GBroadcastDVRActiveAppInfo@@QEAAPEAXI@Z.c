/*
 * XREFs of ??_GBroadcastDVRActiveAppInfo@@QEAAPEAXI@Z @ 0x180178514
 * Callers:
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800925C0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

BroadcastDVRActiveAppInfo *__fastcall BroadcastDVRActiveAppInfo::`scalar deleting destructor'(
        BroadcastDVRActiveAppInfo *this,
        char a2)
{
  HSTRING v4; // rcx

  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 8);
  v4 = (HSTRING)*((_QWORD *)this + 6);
  if ( v4 )
    WindowsDeleteString(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 * Callees:
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z
 */

__int64 __fastcall CFSTransfer::_HandleRecycleErrors(
        const unsigned __int16 **this,
        unsigned int a2,
        char a3,
        __int64 a4,
        struct IShellItem *a5)
{
  switch ( a2 )
  {
    case 0x800700DF:
      return 2150039607LL;
    case 0x800700CE:
    case 0x8007006F:
    case 0x8007007A:
      return 2150039608LL;
    case 0x80070003:
    case 0x80070011:
      return 2150039610LL;
    case 0x80070005:
      return 2150039585LL;
  }
  return CFSTransfer::_HandleBaseApiErrors(this, a2, a3, a4, a5);
}

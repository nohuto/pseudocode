/*
 * XREFs of ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804C98C0
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804C3CC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804C41E0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 * Callees:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804C4748 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1804CB028 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 */

__int64 __fastcall CFSTransfer::_CreateFileWithRetry(
        const unsigned __int16 **this,
        void *a2,
        unsigned int a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  __int64 result; // rax
  unsigned int v10; // edi

  while ( 1 )
  {
    result = *((unsigned int *)this + 205);
    if ( (int)result >= 0 )
    {
      result = CFSTransfer::DestinationCreate((CFSTransfer *)this, this[34], a2, a3, a4, a5);
      if ( (int)result < 0 )
      {
        v10 = result;
        result = CFSTransfer::_HandleBaseApiErrorsDest((CFSTransfer *)this, result, a3);
        if ( (_DWORD)result == 2555907 )
          break;
      }
    }
    if ( (_DWORD)result != 2555908 )
      return result;
  }
  return v10;
}

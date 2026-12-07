/*
 * XREFs of ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 * Callees:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z
 */

__int64 __fastcall CFSTransfer::_CreateFileWithRetry(
        WCHAR **this,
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
        result = CFSTransfer::_HandleBaseApiErrorsDest((const unsigned __int16 **)this, (unsigned int)result, a3);
        if ( (_DWORD)result == 2555907 )
        {
          break;
        }
      }
    }
    if ( (_DWORD)result != 2555908 )
    {
      return result;
    }
  }
  return v10;
}

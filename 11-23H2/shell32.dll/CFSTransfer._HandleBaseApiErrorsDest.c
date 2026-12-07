/*
 * XREFs of ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z
 * Callees:
 *     ?_HandleBadAttributes@CFSTransfer@@AEAAJXZ
 *     ?_HandleDiskFull@CFSTransfer@@AEAAJXZ
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z
 *     ?_HandleReplace@CFSTransfer@@AEAAJXZ
 *     ?_HandleWrongType@CFSTransfer@@AEAAJXZ
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z
 */

__int64 __fastcall CFSTransfer::_HandleBaseApiErrorsDest(const unsigned __int16 **this, __int64 a2, char a3)
{
  __int64 result; // rax
  DWORD v6; // edx

  result = 2555907LL;
  switch ( (_DWORD)a2 )
  {
    case 0x80070003:
      return 2150039588LL;
    case 0x80070005:
      result = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)this, this[34]);
      if ( (_DWORD)result == 2555907 )
      {
        result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
        if ( (_DWORD)result == 2555907 )
        {
          result = CFSTransfer::_HandleBadAttributes((CFSTransfer *)this);
          if ( (_DWORD)result == 2555907 )
          {
            v6 = *((_DWORD *)this + 204);
            if ( v6 != -1 )
            {
              SetFileAttributesW(this[34], v6);
              *((_DWORD *)this + 204) = -1;
            }
            result = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
            if ( (_DWORD)result == 2555907 )
            {
              if ( (a3 & 2) != 0 )
              {
                return 2150039586LL;
              }
              result = CFSTransfer::_HandleReplace((CFSTransfer *)this);
              if ( (_DWORD)result == 2555907 )
              {
                return 2150039586LL;
              }
            }
          }
        }
      }
      break;
    case 0x80070020:
      result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
      if ( (_DWORD)result == 2555907 )
      {
        return 2150039592LL;
      }
      break;
    case 0x80070050:
LABEL_14:
      result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
      if ( (_DWORD)result == 2555907 )
      {
        result = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
        if ( (_DWORD)result == 2555907 && (a3 & 2) == 0 )
        {
          return CFSTransfer::_HandleReplace((CFSTransfer *)this);
        }
      }
      return result;
    case 0x80070057:
      return 2150039565LL;
    case 0x80070070:
      result = CFSTransfer::_HandleFileTooLarge((CFSTransfer *)this, a2);
      if ( (_DWORD)result == 2555907 )
      {
        return CFSTransfer::_HandleDiskFull((CFSTransfer *)this);
      }
      break;
    case 0x8007007B:
    case 0x800700B7:
      goto LABEL_14;
    case 0x8007051B:
      return (unsigned int)((*((_DWORD *)this + 43) & 8) != 0) + 2555907;
    default:
      return result;
  }
  return result;
}

/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 * Callers:
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z
 * Callees:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_LockLong@CUADBLog@@IEAAXXZ
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ
 */

__int64 __fastcall CUADBLog::_LockedGetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  CUADBLog::_LockLong(this);
  LODWORD(a4) = CUADBLog::_GetCountWithDefault(this, a2, a3, a4);
  CUADBLog::_UnlockLong(this);
  return (unsigned int)a4;
}

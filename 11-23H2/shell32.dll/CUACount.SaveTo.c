/*
 * XREFs of ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUACount::SaveTo(CUACount *this, int a2, const struct FNNRW3 *a3, struct NRWINFO *a4)
{
  _BYTE *v4; // rbx
  __int64 result; // rax

  v4 = (char *)this + 80;
  result = 1LL;
  if ( a2 || (*v4 & 6) != 0 )
  {
    if ( (*v4 & 4) == 0 || !off_180822F90 )
    {
      result = off_180822F88[0](this, 72u, a4);
      if ( (int)result < 0 )
      {
        return result;
      }
      goto LABEL_4;
    }
    result = off_180822F90(this, 0x48u, a4);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)v4 &= ~4u;
LABEL_4:
      *(_DWORD *)v4 &= ~2u;
    }
  }
  return result;
}

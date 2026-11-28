/*
 * XREFs of ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800117D4
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180011394 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800116C4 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180080EC0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18061CB1C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18061D0BC (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18061D1E0 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x18061D2E8 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x18061D424 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18061D514 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18061DC0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
        return result;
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

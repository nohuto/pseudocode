/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800E0280
 * Callers:
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800E0244 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18061D914 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18061DC0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_LoadSession(CUADBLog *this)
{
  __int64 result; // rax
  char *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( *((_DWORD *)this + 305) )
  {
    v4[0] = this;
    v4[1] = L"UEME_CTLSESSION";
    v3 = (char *)this + 1232;
    result = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, v4);
    if ( (int)result < 0 )
    {
      if ( (*((_BYTE *)this + 2844) & 1) == 0 )
      {
        memset_0(v3, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 1u;
        *((_DWORD *)this + 711) |= 2u;
      }
      result = 0LL;
    }
    else
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    *((_DWORD *)this + 305) = 0;
  }
  return result;
}

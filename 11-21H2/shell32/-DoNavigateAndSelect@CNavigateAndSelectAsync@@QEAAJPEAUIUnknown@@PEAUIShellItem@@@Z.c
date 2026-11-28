/*
 * XREFs of ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180390770
 * Callers:
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803909FC (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800B4E9C (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x180390E14 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::DoNavigateAndSelect(
        CNavigateAndSelectAsync *this,
        IUnknown *punk,
        struct IUnknown *a3)
{
  int v5; // ebx
  signed int LastError; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_SInPlaceBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = MarshalToGIT((struct IUnknown *)ppvOut, &GUID_000214e2_0000_0000_c000_000000000046, (unsigned int *)this + 1);
    if ( v5 >= 0 )
    {
      v5 = MarshalToGIT(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (unsigned int *)this + 2);
      if ( v5 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this);
        if ( SHCreateThread(CNavigateAndSelectAsync::s_InvokeThreadProc, this, 0x28u, 0LL) )
        {
          v5 = 0;
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          if ( v5 < 0 )
            CNavigateAndSelectAsync::Release(this);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}

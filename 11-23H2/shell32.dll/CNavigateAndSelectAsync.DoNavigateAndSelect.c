/*
 * XREFs of ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z
 * Callers:
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z
 * Callees:
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
          {
            v5 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v5 < 0 )
          {
            CNavigateAndSelectAsync::Release(this);
          }
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}

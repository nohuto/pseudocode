/*
 * XREFs of ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1805DFE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E664 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z @ 0x1805E1AB8 (-_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExtractToCommand::GetState(
        CExtractToCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int IsCopyMoveToAllowed; // edi
  HKEY v7; // rcx
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  int pvData; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-20h] BYREF

  IsCopyMoveToAllowed = _IsCopyMoveToAllowed(a2, (int)a2, *((_BYTE *)this + 12), a4);
  if ( IsCopyMoveToAllowed >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    *a4 = 1;
    ppvOut = 0LL;
    if ( (int)IUnknown_QueryCurrentView(
                *((struct IUnknown **)this - 1),
                &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                &ppvOut) >= 0 )
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v12) >= 0
        && (int)IUnknown_GetClassID(v12, v14) >= 0 )
      {
        hkey = 0LL;
        if ( (int)SHRegGetCLSIDKey(v14, L"tabsets", 0LL, 0LL, 1, &hkey) >= 0 )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
            *a4 = 0;
        }
        v7 = hkey;
        hkey = 0LL;
        if ( v7 )
          RegCloseKey(v7);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return (unsigned int)IsCopyMoveToAllowed;
}

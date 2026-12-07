/*
 * XREFs of ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  LPDWORD pdwType; // [rsp+20h] [rbp-60h]
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  int pvData; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-20h] BYREF

  IsCopyMoveToAllowed = _IsCopyMoveToAllowed(a2, (__int64)a2, *((_BYTE *)this + 12), a4);
  if ( IsCopyMoveToAllowed >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    *a4 = 1;
    ppvOut = 0LL;
    if ( (int)IUnknown_QueryCurrentView(
                *((struct IUnknown **)this - 1),
                &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                &ppvOut) >= 0 )
    {
      v13 = 0LL;
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v13) >= 0
        && (int)IUnknown_GetClassID(v13, (__int64)v15) >= 0 )
      {
        hkey = 0LL;
        LODWORD(pdwType) = 1;
        if ( (int)SHRegGetCLSIDKey((__int64)v15, (__int64)L"tabsets", 0LL, 0LL, (__int64)pdwType, (__int64)&hkey) >= 0 )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
          {
            *a4 = 0;
          }
        }
        v7 = hkey;
        hkey = 0LL;
        if ( v7 )
        {
          RegCloseKey(v7);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return (unsigned int)IsCopyMoveToAllowed;
}

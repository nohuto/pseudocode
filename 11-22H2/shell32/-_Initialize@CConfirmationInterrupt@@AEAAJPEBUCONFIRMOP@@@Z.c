/*
 * XREFs of ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804E9E70
 * Callers:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EBBEC (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804EA13C (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804EA200 (-_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::_Initialize(CConfirmationInterrupt *this, const struct CONFIRMOP *a2)
{
  int v4; // ebx
  char v5; // r8
  unsigned int v6; // edx
  _DWORD *v7; // rcx
  _QWORD *v8; // r14
  struct IUnknown *v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, const PROPERTYKEY *, char *); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, char *); // rdi
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h] BYREF

  v4 = CConfirmationInterrupt::_InitializeFromInterruptInfo(this, a2);
  if ( v4 >= 0 || (v4 = CConfirmationInterrupt::_InitializeSpecialCases(this, a2), v4 >= 0) )
  {
    *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 12);
    v5 = 0;
    v6 = 0;
    v7 = &unk_180780144;
    do
    {
      if ( v5 )
        break;
      if ( *(v7 - 1) == *((_DWORD *)this + 9) )
      {
        v5 = 1;
        *((_DWORD *)this + 10) = *v7;
      }
      ++v6;
      v7 += 2;
    }
    while ( v6 < 0xA );
    if ( (*(_BYTE *)a2 & 8) != 0 )
      *((_DWORD *)this + 9) |= 0x100u;
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 9);
    v8 = (_QWORD *)((char *)this + 80);
    v9 = (struct IUnknown *)*((_QWORD *)a2 + 5);
    if ( *((_QWORD *)a2 + 6) )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)this + 9, v9);
      v9 = (struct IUnknown *)*((_QWORD *)a2 + 6);
    }
    ATL::AtlComPtrAssign((struct IUnknown **)this + 10, v9);
    if ( *((_QWORD *)a2 + 8) )
    {
      CoTaskMemFree(*((LPVOID *)this + 8));
      return (unsigned int)SHStrDupW(*((LPCWSTR *)a2 + 8), (LPWSTR *)this + 8);
    }
    else if ( (*((_BYTE *)this + 48) & 4) != 0 )
    {
      v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8;
      if ( *v8 )
      {
        v17 = 0LL;
        v4 = (**v10)(v10, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v17);
        if ( v4 >= 0 )
        {
          v11 = v17;
          v12 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v17 + 136LL);
          CoTaskMemFree(*((LPVOID *)this + 8));
          v4 = v12(v11, &PKEY_ItemFolderPathDisplay, (char *)this + 64);
          if ( v4 < 0 )
          {
            v16 = 0LL;
            v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v8 + 32LL))(*v8, &v16);
            if ( v4 >= 0 )
            {
              v13 = v16;
              v14 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v16 + 40LL);
              CoTaskMemFree(*((LPVOID *)this + 8));
              v4 = v14(v13, 2147794944LL, (char *)this + 64);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
      }
    }
  }
  return (unsigned int)v4;
}

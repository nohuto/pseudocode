/*
 * XREFs of GetStockIconIndexAndSystemIL @ 0x1801A35E0
 * Callers:
 *     SHStampIcon @ 0x18031FAC8 (SHStampIcon.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x18008AE50 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetStockIconInfo @ 0x1802BA0D0 (SHGetStockIconInfo.c)
 */

__int64 __fastcall GetStockIconIndexAndSystemIL(SHSTOCKICONID siid, __int64 a2, int *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  HRESULT v8; // edi
  void *v9; // rax
  unsigned int v11; // [rsp+24h] [rbp-264h]
  void *ppvObj; // [rsp+28h] [rbp-260h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-258h] BYREF

  *a3 = -1;
  *a4 = 0LL;
  v5 = a2;
  v11 = HIDWORD(a2);
  memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
  psii.cbSize = 544;
  v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
  if ( v8 >= 0 )
  {
    ppvObj = 0LL;
    v8 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v5, v11);
      if ( v8 >= 0 )
      {
        v9 = ppvObj;
        ppvObj = 0LL;
        *a4 = v9;
        *a3 = psii.iSysImageIndex;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFSTransfer::_GetUrlPolicyInformation(CFSTransfer *this)
{
  LPVOID v2; // rcx
  unsigned int *v3; // rbx
  __int64 v4; // rdi
  int v5; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v6; // [rsp+48h] [rbp-18h] BYREF
  _DWORD v7[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v8; // [rsp+58h] [rbp-8h] BYREF

  v6 = 0LL;
  CoCreateInstance(&CLSID_InternetZoneManager, 0LL, 1u, &GUID_79eac9ef_baf9_11ce_8c82_00aa004ba90b, &v6);
  v2 = v6;
  if ( v6 )
  {
    v7[0] = 3;
    v7[1] = 4;
    v3 = v7;
    while ( 1 )
    {
      v5 = 3;
      v4 = 140LL;
      if ( *v3 != 3 )
      {
        v4 = 144LL;
      }
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64, int *, int, _DWORD))(*(_QWORD *)v2 + 56LL))(
             v2,
             *v3,
             6150LL,
             &v5,
             4,
             0) >= 0 )
      {
        *(_DWORD *)((char *)this + v4) = v5;
      }
      if ( ++v3 == (unsigned int *)&v8 )
      {
        break;
      }
      v2 = v6;
    }
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v6);
}

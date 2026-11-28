/*
 * XREFs of ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x1801C60DC
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x1801B1AA8 (--$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z @ 0x1801C4154 (--4-$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTranspor.c)
 *     ?GetUserConnectType@CAuthenticationManager@@QEAAJXZ @ 0x1801C5388 (-GetUserConnectType@CAuthenticationManager@@QEAAJXZ.c)
 */

HRESULT __fastcall CAuthenticationManager::RuntimeClassInitialize(
        CAuthenticationManager *this,
        struct CConnectedSearchTransport *a2,
        int a3)
{
  HANDLE Event; // rax
  HRESULT result; // eax

  Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=((__int64 *)this + 2, (__int64)a2);
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *((_QWORD *)this + 11) = Event;
  if ( Event || (result = ResultFromKnownLastError(), result >= 0) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
    result = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_7c0c01e3_b1d3_4823_8441_c39e08bf02fa,
               (LPVOID *)this + 4);
    if ( result < 0 )
    {
      if ( result == -2147221164 )
      {
        *((_DWORD *)this + 15) = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
        return 0;
      }
    }
    else
    {
      result = CAuthenticationManager::GetUserConnectType(this);
      if ( result >= 0 )
        *((_DWORD *)this + 14) = a3;
    }
  }
  return result;
}

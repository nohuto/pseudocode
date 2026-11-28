/*
 * XREFs of ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x18006E5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::GetCornerMetrics(
        CEdgeUiManager *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT DpiForMonitor; // edi
  HMONITOR v11; // rax
  signed int Error; // eax
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  char v14; // [rsp+68h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+50h] BYREF
  HMONITOR v16; // [rsp+78h] [rbp+58h] BYREF

  DpiForMonitor = 0;
  if ( *((_DWORD *)this + 25) )
    goto LABEL_2;
  v16 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  DpiForMonitor = IUnknown_QueryService(
                    *((IUnknown **)this - 18),
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
  if ( DpiForMonitor >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v16);
  }
  else
  {
    if ( IsRectEmpty((const RECT *)((char *)this + 116)) )
      goto LABEL_16;
    v11 = MonitorFromRect((LPCRECT)((char *)this + 116), 2u);
    v16 = v11;
    if ( v11 )
      goto LABEL_14;
    Error = ResultFromKnownLastError();
  }
  DpiForMonitor = Error;
  if ( Error >= 0 )
  {
    v11 = v16;
LABEL_14:
    DpiForMonitor = GetDpiForMonitor(v11, 0LL, &nNumerator, &v14);
    if ( DpiForMonitor >= 0 )
    {
      *((_DWORD *)this + 25) = MulDiv(5, nNumerator, 96);
      *((_DWORD *)this + 26) = MulDiv(5, nNumerator, 96);
      *((_DWORD *)this + 27) = MulDiv(10, nNumerator, 96);
      *((_DWORD *)this + 28) = MulDiv(10, nNumerator, 96);
    }
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  if ( DpiForMonitor < 0 )
  {
    *((_DWORD *)this + 25) = 5;
    *((_DWORD *)this + 26) = 5;
    *((_DWORD *)this + 27) = 10;
    *((_DWORD *)this + 28) = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = *((_DWORD *)this + 25);
  if ( a3 )
    *a3 = *((_DWORD *)this + 26);
  if ( a4 )
    *a4 = *((_DWORD *)this + 27);
  if ( a5 )
    *a5 = *((_DWORD *)this + 28);
  return (unsigned int)DpiForMonitor;
}

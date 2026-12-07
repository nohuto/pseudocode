/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z
 * Callers:
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z
 * Callees:
 *     ??0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z
 *     ?Initialize@CEndpointMonitor@@QEAAJXZ
 *     ?InsertPtr@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVCEndpointMonitor@@@Z
 *     ?Release@CEndpointMonitor@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEndpointManager::CreateNewDeviceMonitor(HWND *this, const unsigned __int16 *a2)
{
  CEndpointMonitor *v4; // rax
  CEndpointMonitor *v5; // rax
  CEndpointMonitor *v6; // rdi
  int inserted; // ebx
  struct CEndpointMonitor *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CEndpointManager::FindDeviceMonitor((CEndpointManager *)this, a2, &v9) >= 0 )
  {
    inserted = 0;
    *((_BYTE *)v9 + 8) = 0;
    return (unsigned int)inserted;
  }
  v4 = (CEndpointMonitor *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    v6 = 0LL;
    goto LABEL_9;
  }
  v5 = CEndpointMonitor::CEndpointMonitor(v4, this[4]);
  v6 = v5;
  if ( !v5 )
  {
LABEL_9:
    inserted = -2147024882;
    goto LABEL_10;
  }
  inserted = (*(__int64 (__fastcall **)(HWND, const unsigned __int16 *, __int64))(*(_QWORD *)this[1] + 40LL))(
               this[1],
               a2,
               (__int64)v5 + 16);
  if ( inserted >= 0 )
  {
    inserted = CEndpointMonitor::Initialize(v6);
    if ( inserted >= 0 )
    {
      inserted = DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::InsertPtr(
                   this[3],
                   *(_DWORD *)this[3] & 0xFFFFFFF,
                   &v9);
      if ( inserted >= 0 )
      {
        *(_QWORD *)v9 = v6;
        return (unsigned int)inserted;
      }
    }
  }
LABEL_10:
  if ( v6 )
  {
    CEndpointMonitor::Release(v6);
  }
  return (unsigned int)inserted;
}

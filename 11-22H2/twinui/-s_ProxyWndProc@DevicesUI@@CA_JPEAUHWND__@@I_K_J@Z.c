/*
 * XREFs of ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180438950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180100448 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x18037E060 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x180435480 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x180435CDC (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804363FC (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180436854 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180436920 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x180436AA0 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180436D58 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180436EE0 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180437050 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804382A8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18043A920 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18043AB24 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18043B0D8 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

LRESULT __fastcall DevicesUI::s_ProxyWndProc(HWND a1, UINT Msg, WPARAM a3, unsigned __int16 *a4)
{
  __int64 v8; // rbx
  LONG_PTR WindowLongPtrW; // rdi
  UINT_PTR *v10; // r15
  DirectUI::SimpleTimer *v11; // rcx
  bool v13; // [rsp+28h] [rbp-30h]
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  if ( Msg <= 0x440 )
  {
    if ( Msg != 1088 )
    {
      if ( Msg != 275 )
      {
        switch ( Msg )
        {
          case 0x400u:
            DevicesUI::_LaunchMoSet((DevicesUI *)WindowLongPtrW);
            return v8;
          case 0x414u:
            DevicesUI::_InitPrinterList((DevicesUI *)WindowLongPtrW);
            return v8;
          case 0x43Cu:
            DevicesUI::_InitProjectList((DevicesUI *)WindowLongPtrW);
            return v8;
          case 0x43Du:
            *(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) = 1;
            break;
          case 0x43Eu:
            break;
          case 0x43Fu:
            DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)WindowLongPtrW);
            return v8;
          default:
            return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
        }
        DevicesUI::_HandleProjectAvailableDevicesUpdated((DevicesUI *)WindowLongPtrW);
        return v8;
      }
      if ( a3 == *(_QWORD *)(WindowLongPtrW + 544) )
      {
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 544), a1);
        if ( !*(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) )
          *(_QWORD *)(WindowLongPtrW + 592) = SetTimer(
                                                a1,
                                                *(_QWORD *)(WindowLongPtrW + 608),
                                                *(_DWORD *)(WindowLongPtrW + 616),
                                                0LL);
      }
      else
      {
        v10 = (UINT_PTR *)(WindowLongPtrW + 640);
        if ( a3 == *(_QWORD *)(WindowLongPtrW + 592) )
        {
          TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 592), a1);
          SetVisibleWithFade(*(struct DirectUI::Element **)(WindowLongPtrW + 496));
          *(_BYTE *)(WindowLongPtrW + 465) = 1;
          *v10 = SetTimer(a1, *(_QWORD *)(WindowLongPtrW + 656), *(_DWORD *)(WindowLongPtrW + 664), 0LL);
          return v8;
        }
        if ( a3 != *v10 )
          return v8;
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 640), a1);
        *(_BYTE *)(WindowLongPtrW + 465) = 0;
      }
LABEL_24:
      DevicesUI::_SyncUIToState((DevicesUI *)WindowLongPtrW);
      return v8;
    }
    if ( *(_QWORD *)(WindowLongPtrW + 752) )
      DevicesUI::_HandleProjectConnectionStateChanged((DevicesUI *)WindowLongPtrW);
    return v8;
  }
  switch ( Msg )
  {
    case 0x441u:
      DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)WindowLongPtrW, a3);
      return v8;
    case 0x464u:
      if ( !a3 )
        return v8;
      CCollapsibleDeviceList::AddTile(
        *(CCollapsibleDeviceList **)(WindowLongPtrW + 448),
        (unsigned int)a4,
        (const unsigned __int16 *)(a3 + 16),
        *(const unsigned __int16 **)(a3 + 1056),
        (const unsigned __int16 *)(a3 + 536),
        v13);
      goto LABEL_45;
    case 0x465u:
      if ( !a3 )
        return v8;
      CCollapsibleDeviceList::RemoveTile(
        *(CCollapsibleDeviceList **)(WindowLongPtrW + 448),
        (const unsigned __int16 *)(a3 + 16));
LABEL_45:
      DeviceDisplayItem::Release((DeviceDisplayItem *)a3);
      return v8;
    case 0x466u:
      if ( (int)CCollapsibleDeviceList::FindTile(*(CCollapsibleDeviceList **)(WindowLongPtrW + 448), a4, &v14) >= 0 )
        DirectUI::Element::SetVisible(v14, a3 != 0);
      break;
    case 0x467u:
      (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, _QWORD))(WindowLongPtrW + 440))(
        WindowLongPtrW + 440,
        0LL,
        (unsigned int)a3,
        (unsigned int)a4);
      return v8;
    case 0x468u:
      *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 8LL) = (_DWORD)a4;
      *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 4LL) = a3;
      goto LABEL_24;
    case 0x469u:
      v11 = *(DirectUI::SimpleTimer **)(WindowLongPtrW + 736);
      if ( v11 )
        DirectUI::SimpleTimer::Stop(v11);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 232) + 328LL))(*(_QWORD *)(WindowLongPtrW + 232));
      break;
    default:
      return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  }
  return v8;
}

/*
 * XREFs of ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D9E10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x180566B54 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x180566DF4 (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemEventSink::OnItemChanged(__int64 a1, unsigned int a2, struct IItem *a3)
{
  LPARAM lParam[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-30h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, struct IItem *, _QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      a3,
      0LL);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)lParam, *(struct IItemEventSink **)(a1 + 32), a3);
    lParam[0] = (LPARAM)&CItemChangedEvent::`vftable';
    v8 = a2;
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)lParam);
  }
  return 0LL;
}

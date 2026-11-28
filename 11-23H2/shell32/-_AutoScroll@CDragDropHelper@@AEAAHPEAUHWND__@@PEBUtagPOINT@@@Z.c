/*
 * XREFs of ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x1801A7C18
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1801A73B0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z @ 0x1801A785C (-_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z.c)
 *     ?_CurrentVelocity@CDragDropHelper@@AEAAHXZ @ 0x1801A7E06 (-_CurrentVelocity@CDragDropHelper@@AEAAHXZ.c)
 */

__int64 __fastcall CDragDropHelper::_AutoScroll(CDragDropHelper *this, HWND a2, const struct tagPOINT *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  DWORD TickCount; // edi
  UINT DoubleClickTime; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 4);
  result = 0LL;
  v11 = 0;
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(__int64, const struct tagPOINT *, unsigned int *))(*(_QWORD *)v4 + 32LL))(v4, a3, &v11) >= 0
      && (TickCount = GetTickCount(), (unsigned int)CDragDropHelper::_AddTimeSample(this, a3, TickCount))
      && (int)CDragDropHelper::_CurrentVelocity(this) <= 20 )
    {
      DoubleClickTime = GetDoubleClickTime();
      v9 = v11;
      v10 = *((_QWORD *)this + 4);
      if ( TickCount - *((_DWORD *)this + 317) < DoubleClickTime >> 1 )
        v9 = 0LL;
      v11 = v9;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9, 1LL);
      result = v11;
      if ( v11 )
        *((_DWORD *)this + 317) = TickCount;
    }
    else
    {
      return v11;
    }
  }
  return result;
}

/*
 * XREFs of ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180568000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CFilterDispatchEvent@@QEAA@PEAUIFilterCreationCallback@@PEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180567358 (--0CFilterDispatchEvent@@QEAA@PEAUIFilterCreationCallback@@PEAUIObjectCollection@@AEBU_tagproper.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180567648 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterEventSink::OnFiltersCreated(
        CFilterEventSink *this,
        struct IObjectCollection *a2,
        const struct _tagpropertykey *a3)
{
  LPARAM lParam[6]; // [rsp+20h] [rbp-58h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, struct IObjectCollection *, const struct _tagpropertykey *))(**((_QWORD **)this + 4)
                                                                                               + 24LL))(
      *((_QWORD *)this + 4),
      a2,
      a3);
  }
  else
  {
    CFilterDispatchEvent::CFilterDispatchEvent(
      (CFilterDispatchEvent *)lParam,
      *((struct IFilterCreationCallback **)this + 4),
      a2,
      a3);
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)lParam);
    CFilterDispatchEvent::~CFilterDispatchEvent((CFilterDispatchEvent *)lParam);
  }
  return 0LL;
}

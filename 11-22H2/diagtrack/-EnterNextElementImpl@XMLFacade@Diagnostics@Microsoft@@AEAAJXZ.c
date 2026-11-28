/*
 * XREFs of ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2D38
 * Callers:
 *     ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180080D80 (-EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A2B80 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(Microsoft::Diagnostics::XMLFacade *this)
{
  __int64 v2; // rcx
  const char *v3; // r9
  _DWORD *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 6);
  try
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 200LL))(v2) )
    {
      result = 1LL;
    }
    else
    {
      while ( 1 )
      {
        v4 = (_DWORD *)((char *)this + 4);
        v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 48LL))(
               *((_QWORD *)this + 6),
               (char *)this + 4);
        v6 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v5,
            v8);
          return v6;
        }
        if ( v5 == 1 )
          break;
        if ( *v4 == 15 )
          return 2147943026LL;
        if ( *v4 == 1 )
          return 0LL;
      }
      result = 1LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCD,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v3);
  }
  return result;
}

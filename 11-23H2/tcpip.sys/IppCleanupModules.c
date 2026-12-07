/*
 * XREFs of IppCleanupModules
 * Callers:
 *     IppCleanupProtocolManager
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_SF_s
 */

__int64 __fastcall IppCleanupModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 *v8; // rbx

  result = (unsigned int)(a2 - 1);
  v6 = (int)result;
  if ( (int)result >= 0 )
  {
    result = 48LL * (int)result;
    v8 = (__int64 *)(48 * v6 + a1 + 40);
    do
    {
      if ( (a3 & *(_DWORD *)(v8 - 5)) != 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_s(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
            (const char *)*(v8 - 4));
        }
        result = *v8;
        if ( *v8 )
        {
          result = ((__int64 (__fastcall *)(__int64))result)(a4);
        }
      }
      v8 -= 6;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return result;
}

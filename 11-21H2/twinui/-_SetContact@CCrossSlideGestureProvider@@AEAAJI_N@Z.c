/*
 * XREFs of ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1802A8220
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___ @ 0x1802A62DC (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802A62DC.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802A68D0 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802A7748 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802A7434 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_SetContact(__int64 **this, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax

  result = CCrossSlideGestureProvider::_InitializeRegion((CCrossSlideGestureProvider *)this);
  if ( (int)result >= 0 )
  {
    v7 = this[23];
    v8 = *v7;
    if ( a3 )
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 48))(v7, a2);
    else
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 40))(v7, a2);
  }
  return result;
}

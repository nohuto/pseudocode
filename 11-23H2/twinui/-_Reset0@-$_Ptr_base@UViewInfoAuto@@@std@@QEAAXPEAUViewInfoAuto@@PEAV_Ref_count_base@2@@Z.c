/*
 * XREFs of ?_Reset0@?$_Ptr_base@UViewInfoAuto@@@std@@QEAAXPEAUViewInfoAuto@@PEAV_Ref_count_base@2@@Z @ 0x1802D7A20
 * Callers:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180110AC8 (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@UViewInfoAuto@@@?$shared_ptr@UViewInfoAuto@@@std@@AEAAXPEAUViewInfoAuto@@@Z @ 0x1802CCA90 (--$_Resetp@UViewInfoAuto@@@-$shared_ptr@UViewInfoAuto@@@std@@AEAAXPEAUViewInfoAuto@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<ViewInfoAuto>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}

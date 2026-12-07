/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
        __int64 ***a1,
        unsigned int *a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 *v5; // rdi
  __int64 v6; // rcx

  v3 = 0LL;
  v4 = *a2;
  v5 = **a1;
  v6 = *v5;
  if ( *(_QWORD *)(*v5 + 144) )
  {
    do
    {
      LOBYTE(a3) = 1;
      DirectUI::TouchScrollViewer::SetContact(*(_QWORD *)(*(_QWORD *)(v6 + 136) + 8 * v3), v4, a3);
      v6 = *v5;
      ++v3;
    }
    while ( v3 < *(_QWORD *)(*v5 + 144) );
  }
  return 1LL;
}

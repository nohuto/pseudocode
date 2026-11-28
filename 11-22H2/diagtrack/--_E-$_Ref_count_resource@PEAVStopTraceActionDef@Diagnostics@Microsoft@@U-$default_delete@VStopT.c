/*
 * XREFs of ??_E?$_Ref_count_resource@PEAVStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@UEAAPEAXI@Z @ 0x1800FE820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StopTraceActionDef *,std::default_delete<Microsoft::Diagnostics::StopTraceActionDef>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x18uLL);
  return a1;
}

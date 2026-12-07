/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@@Z
 * Callers:
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 */

_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _DWORD *v3; // r12
  _DWORD *v4; // r14
  __int64 v8; // rbp
  _QWORD *result; // rax

  v3 = *(_DWORD **)(a1 + 8);
  v4 = (_DWORD *)(a3 + 144);
  if ( (_DWORD *)(a3 + 144) != v3 )
  {
    v8 = a3 + 40;
    do
    {
      *(_DWORD *)(v8 - 40) = *v4;
      std::wstring::operator=((char *)(v8 - 32), (char *)(v8 + 112));
      std::wstring::operator=((char *)v8, (char *)(v8 + 144));
      Windows::Data::Input::RadialControllerActionTriggers::operator=((void **)(v8 + 32), v8 + 176);
      v4 += 36;
      v8 += 144LL;
    }
    while ( v4 != v3 );
  }
  Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)(*(_QWORD *)(a1 + 8) - 144LL));
  *(_QWORD *)(a1 + 8) -= 144LL;
  result = a2;
  *a2 = a3;
  return result;
}

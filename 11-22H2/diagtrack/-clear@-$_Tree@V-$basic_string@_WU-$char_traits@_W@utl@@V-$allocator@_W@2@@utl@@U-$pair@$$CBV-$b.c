/*
 * XREFs of ?clear@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEAAXXZ @ 0x1801622B0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800E2D90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18015CB08 (--1CTpArgumentSet@@UEAA@XZ.c)
 * Callees:
 *     ??$_DeleteNode@U?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@?$_ContainerBase@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@utl@@IEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@@Z @ 0x1802C23E8 (--$_DeleteNode@U-$_TreeNode@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W.c)
 */

void __fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::clear(
        _QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rdx

  v1 = (_QWORD *)a1[2];
  if ( v1 == a1 )
    return;
  while ( 1 )
  {
    v3 = (_QWORD *)v1[1];
    if ( v3 != (_QWORD *)&utl::_TreeSentinel )
      goto LABEL_3;
LABEL_4:
    v3 = (_QWORD *)v1[2];
    if ( v3 == (_QWORD *)&utl::_TreeSentinel )
      break;
LABEL_3:
    v1 = v3;
  }
  while ( 1 )
  {
    v4 = v1;
    v1 = (_QWORD *)(*v1 & 0xFFFFFFFFFFFFFFFEuLL);
    utl::_ContainerBase<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>::_DeleteNode<utl::_TreeNode<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>(
      a1,
      v4);
    if ( v1 == a1 )
      break;
    if ( (_UNKNOWN *)v1[1] != &utl::_TreeSentinel )
    {
      v1[1] = &utl::_TreeSentinel;
      goto LABEL_4;
    }
  }
  *a1 = a1;
  a1[1] = a1;
  a1[2] = a1;
  a1[3] = 0LL;
}

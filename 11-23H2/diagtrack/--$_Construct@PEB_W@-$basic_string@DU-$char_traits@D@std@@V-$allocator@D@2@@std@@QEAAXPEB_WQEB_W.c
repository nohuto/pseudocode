/*
 * XREFs of ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x1800A8F04
 * Callers:
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1800A8A38 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A8EA0 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1800B3194 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x18018E0EC (--$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@-$basic_string@DU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::string::_Construct<wchar_t const *>(_QWORD *Src, char *a2, char *a3)
{
  char *i; // rdi
  char v6; // r9
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rax

  for ( i = a2; i != a3; i += 2 )
  {
    v6 = *i;
    v7 = Src[2];
    if ( v7 >= Src[3] )
    {
      std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>(Src);
    }
    else
    {
      Src[2] = v7 + 1;
      v8 = Src;
      if ( Src[3] >= 0x10uLL )
        v8 = (_QWORD *)*Src;
      *((_BYTE *)v8 + v7) = v6;
      *((_BYTE *)v8 + v7 + 1) = 0;
    }
  }
}

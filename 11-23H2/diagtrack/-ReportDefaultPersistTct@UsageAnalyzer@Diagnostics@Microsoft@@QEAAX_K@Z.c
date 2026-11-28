/*
 * XREFs of ?ReportDefaultPersistTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800B5508
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800B528C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportDefaultPersistTct(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v5; // eax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  double v9; // xmm1_8
  double v10; // xmm4_8
  double v11; // xmm3_8
  double v12; // xmm2_8
  double v13; // xmm0_8

  if ( !a2 )
    return;
  v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1176);
  v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1176));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
LABEL_14:
    v9 = (double)(int)(a2 & 1 | (a2 >> 1)) + (double)(int)(a2 & 1 | (a2 >> 1));
    goto LABEL_9;
  }
  v6 = *((_QWORD *)this + 163);
  if ( a2 < v6 )
    v6 = a2;
  *((_QWORD *)this + 163) = v6;
  v7 = *((_QWORD *)this + 164);
  if ( v7 < a2 )
    v7 = a2;
  *((_QWORD *)this + 164) = v7;
  v8 = ++*((_QWORD *)this + 162);
  if ( (a2 & 0x8000000000000000uLL) != 0LL )
    goto LABEL_14;
  v9 = (double)(int)a2;
LABEL_9:
  v10 = *((double *)this + 165);
  v11 = v9 - v10;
  if ( v8 < 0 )
    v12 = (double)(int)(v8 & 1 | ((unsigned __int64)v8 >> 1)) + (double)(int)(v8 & 1 | ((unsigned __int64)v8 >> 1));
  else
    v12 = (double)(int)v8;
  v13 = v11 / v12 + v10;
  *((double *)this + 165) = v13;
  *((double *)this + 166) = (v9 - v13) * v11 + *((double *)this + 166);
  _Mtx_unlock(v2);
}

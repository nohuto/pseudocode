/*
 * XREFs of ?SetProperty@?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@MEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEffectGroupGeneratedT<CEffectGroup,CEffect>::SetProperty(__int64 a1, int a2, int a3, _DWORD *a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+20h] [rbp-18h]

  if ( a3 != 18 )
  {
    v7 = 4164;
LABEL_9:
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x80070057, v7, 0LL);
    return v5;
  }
  if ( a2 )
  {
    v7 = 4159;
    goto LABEL_9;
  }
  if ( *(float *)a4 != *(float *)(a1 + 80) )
  {
    v4 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 80) = *a4;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v4 + 72))(a1, 0LL, 0LL);
  }
  return 0;
}

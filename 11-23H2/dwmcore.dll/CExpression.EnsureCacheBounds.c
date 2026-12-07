/*
 * XREFs of ?EnsureCacheBounds@CExpression@@AEAAJI_K@Z
 * Callers:
 *     ?ReadValueFromCache@CExpression@@AEAAJIPEAVCExpressionValue@@PEA_N@Z
 *     ?StoreValueToCache@CExpression@@AEAAJIPEAVCExpressionValue@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CExpression::EnsureCacheBounds(CExpression *this, unsigned int a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h]

  if ( !*((_QWORD *)this + 45) )
  {
    v3 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x8000FFFF, 0x1F9u, 0LL);
    return v3;
  }
  if ( a3 > 0xFFFFFFFF )
  {
    v5 = 508;
    goto LABEL_10;
  }
  if ( (unsigned int)a3 + a2 < a2 )
  {
    v5 = 509;
LABEL_10:
    v3 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x80070216, v5, 0LL);
    return v3;
  }
  if ( (unsigned int)a3 + a2 <= *((_DWORD *)this + 92) )
  {
    return 0;
  }
  else
  {
    v3 = -2147483637;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x8000000B, 0x202u, 0LL);
  }
  return v3;
}

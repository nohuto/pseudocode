/*
 * XREFs of ValidateCpcSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     ValidateRegisterSymmetry
 *     WPP_RECORDER_SF_dds
 */

__int64 __fastcall ValidateCpcSymmetry(char a1, __int64 a2, char a3, __int64 a4)
{
  unsigned int v4; // edi
  const char **v5; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  int v14; // [rsp+20h] [rbp-38h]

  v4 = 0;
  v5 = (const char **)&off_1C000D238;
  v10 = 15LL;
  do
  {
    if ( !ValidateRegisterSymmetry(
            (_BYTE *)(*((unsigned int *)v5 - 2) + a2),
            (const void *)(*((unsigned int *)v5 - 2) + a4)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dds(WPP_GLOBAL_Control->AutoLogContext, v11, v12, 0x42u, v14, a1, a3, *v5);
      }
      v4 = -1073741823;
    }
    v5 += 3;
    --v10;
  }
  while ( v10 );
  return v4;
}

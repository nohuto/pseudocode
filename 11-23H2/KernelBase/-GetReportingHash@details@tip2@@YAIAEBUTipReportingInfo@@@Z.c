/*
 * XREFs of ?GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z @ 0x1800D7A64
 * Callers:
 *     TestReport @ 0x180078B70 (TestReport.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::GetReportingHash(tip2::details *this, const struct TipReportingInfo *a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  int v4; // eax
  char *v5; // rcx
  char v6; // al

  v2 = *((unsigned __int8 *)this + 40);
  v3 = 16777619
     * ((*((_DWORD *)this + 9) >> 10) & 1 ^ (16777619
                                           * (*((unsigned __int16 *)this + 21) ^ (16777619
                                                                                * (v2 ^ (16777619
                                                                                       * (*(_DWORD *)this ^ 0x811C9DC5)))))));
  if ( (_BYTE)v2 == 3 )
  {
    v4 = *((_DWORD *)this + 20);
    if ( v4 < 0 )
    {
      v5 = (char *)*((_QWORD *)this + 11);
      v3 = 16777619 * (v3 ^ v4);
      if ( v5 )
      {
        while ( 1 )
        {
          v6 = *v5;
          if ( !*v5 )
            break;
          ++v5;
          v3 = 16777619 * (v3 ^ v6);
        }
      }
    }
  }
  return v3;
}

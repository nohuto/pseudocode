/*
 * XREFs of GreMarkDeletableFont
 * Callers:
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     CreateFontFromUserProfile
 *     DeleteMetricsFont
 *     SetIconMetrics
 *     UserSetFont
 *     xxxSetNCFonts
 * Callees:
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAVPDEVOBJ@@@Z
 */

__int64 __fastcall GreMarkDeletableFont(struct HLFONT__ *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  result = (__int64)LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v5, a1, 0LL);
  v4 = v5;
  if ( v5 )
  {
    result = *(unsigned int *)(v5 + 28);
    if ( (result & 2) == 0 )
    {
      LOBYTE(v3) = 10;
      result = HmgMarkDeletable((__int64)a1, v3);
    }
    if ( v4 )
    {
      return DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v4);
    }
  }
  return result;
}

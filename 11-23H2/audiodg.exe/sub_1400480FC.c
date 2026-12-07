/*
 * XREFs of sub_1400480FC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall sub_1400480FC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        wil::details::in1diag3 *a7,
        int a8,
        int a9,
        char *a10)
{
  if ( (int)a10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      a7,
      655LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)a10);
    JUMPOUT(0x14001F59BLL);
  }
  JUMPOUT(0x14001F599LL);
}

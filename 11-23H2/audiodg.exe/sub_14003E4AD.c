/*
 * XREFs of sub_14003E4AD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall sub_14003E4AD(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        wil::details::in1diag3 *a15,
        int a16,
        char *a17)
{
  if ( (int)a17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      a15,
      300LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)a17);
    JUMPOUT(0x14000776BLL);
  }
  JUMPOUT(0x14000779BLL);
}

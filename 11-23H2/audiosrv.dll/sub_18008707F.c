/*
 * XREFs of sub_18008707F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall sub_18008707F(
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
        wil::details::in1diag3 *a15)
{
  int v15; // [rsp+20h] [rbp+20h]

  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      a15,
      1978LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v15);
    JUMPOUT(0x18000A767LL);
  }
  JUMPOUT(0x18000A79BLL);
}

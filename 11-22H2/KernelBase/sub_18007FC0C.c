/*
 * XREFs of sub_18007FC0C @ 0x18007FC0C
 * Callers:
 *     sub_18007FB54 @ 0x18007FB54 (sub_18007FB54.c)
 *     sub_1800B8010 @ 0x1800B8010 (sub_1800B8010.c)
 *     sub_1800B89F0 @ 0x1800B89F0 (sub_1800B89F0.c)
 *     sub_1800DC330 @ 0x1800DC330 (sub_1800DC330.c)
 *     sub_1800DC3EC @ 0x1800DC3EC (sub_1800DC3EC.c)
 *     sub_1800DC4C4 @ 0x1800DC4C4 (sub_1800DC4C4.c)
 *     sub_1800DC59C @ 0x1800DC59C (sub_1800DC59C.c)
 *     sub_1800DC680 @ 0x1800DC680 (sub_1800DC680.c)
 *     sub_1800DC764 @ 0x1800DC764 (sub_1800DC764.c)
 *     sub_1800DC848 @ 0x1800DC848 (sub_1800DC848.c)
 *     sub_1800DC904 @ 0x1800DC904 (sub_1800DC904.c)
 *     sub_1800DC9DC @ 0x1800DC9DC (sub_1800DC9DC.c)
 *     sub_1800DCAB4 @ 0x1800DCAB4 (sub_1800DCAB4.c)
 *     sub_1800DCB8C @ 0x1800DCB8C (sub_1800DCB8C.c)
 *     sub_1800DCC64 @ 0x1800DCC64 (sub_1800DCC64.c)
 *     sub_1800DCD3C @ 0x1800DCD3C (sub_1800DCD3C.c)
 *     sub_1800DCE14 @ 0x1800DCE14 (sub_1800DCE14.c)
 *     sub_1800DCEEC @ 0x1800DCEEC (sub_1800DCEEC.c)
 *     sub_1800DCFC4 @ 0x1800DCFC4 (sub_1800DCFC4.c)
 *     sub_1800DD09C @ 0x1800DD09C (sub_1800DD09C.c)
 *     sub_1800DD174 @ 0x1800DD174 (sub_1800DD174.c)
 *     sub_1800DD24C @ 0x1800DD24C (sub_1800DD24C.c)
 *     sub_1800DD324 @ 0x1800DD324 (sub_1800DD324.c)
 *     sub_1800DD3FC @ 0x1800DD3FC (sub_1800DD3FC.c)
 *     sub_1800DD4D4 @ 0x1800DD4D4 (sub_1800DD4D4.c)
 *     sub_1800DD5AC @ 0x1800DD5AC (sub_1800DD5AC.c)
 *     sub_1800DD684 @ 0x1800DD684 (sub_1800DD684.c)
 *     sub_1800DD75C @ 0x1800DD75C (sub_1800DD75C.c)
 *     sub_1800DD834 @ 0x1800DD834 (sub_1800DD834.c)
 *     sub_1800DD8F0 @ 0x1800DD8F0 (sub_1800DD8F0.c)
 *     sub_1800DD9D4 @ 0x1800DD9D4 (sub_1800DD9D4.c)
 *     sub_1800DDAAC @ 0x1800DDAAC (sub_1800DDAAC.c)
 *     sub_1800DDB84 @ 0x1800DDB84 (sub_1800DDB84.c)
 *     sub_1800DDC5C @ 0x1800DDC5C (sub_1800DDC5C.c)
 *     sub_1800DDD34 @ 0x1800DDD34 (sub_1800DDD34.c)
 *     sub_1800DDE0C @ 0x1800DDE0C (sub_1800DDE0C.c)
 *     sub_1800DDEE4 @ 0x1800DDEE4 (sub_1800DDEE4.c)
 *     sub_1800DDFBC @ 0x1800DDFBC (sub_1800DDFBC.c)
 *     sub_1800DE094 @ 0x1800DE094 (sub_1800DE094.c)
 *     sub_1800DE16C @ 0x1800DE16C (sub_1800DE16C.c)
 *     sub_1800DE244 @ 0x1800DE244 (sub_1800DE244.c)
 *     sub_1800DE31C @ 0x1800DE31C (sub_1800DE31C.c)
 *     sub_1800DE3F4 @ 0x1800DE3F4 (sub_1800DE3F4.c)
 *     sub_1800DE4CC @ 0x1800DE4CC (sub_1800DE4CC.c)
 *     sub_1800DE5A4 @ 0x1800DE5A4 (sub_1800DE5A4.c)
 *     sub_1800DE688 @ 0x1800DE688 (sub_1800DE688.c)
 *     sub_1800DE76C @ 0x1800DE76C (sub_1800DE76C.c)
 *     sub_1800DE850 @ 0x1800DE850 (sub_1800DE850.c)
 *     sub_1800DE934 @ 0x1800DE934 (sub_1800DE934.c)
 *     sub_1800DEA18 @ 0x1800DEA18 (sub_1800DEA18.c)
 *     sub_1800DEAFC @ 0x1800DEAFC (sub_1800DEAFC.c)
 *     sub_1800DEBE0 @ 0x1800DEBE0 (sub_1800DEBE0.c)
 *     sub_1800DECC4 @ 0x1800DECC4 (sub_1800DECC4.c)
 *     sub_1800DEDA8 @ 0x1800DEDA8 (sub_1800DEDA8.c)
 *     sub_1800EB994 @ 0x1800EB994 (sub_1800EB994.c)
 *     sub_1800EBA8C @ 0x1800EBA8C (sub_1800EBA8C.c)
 *     sub_1800EBB84 @ 0x1800EBB84 (sub_1800EBB84.c)
 * Callees:
 *     <none>
 */

__int64 (*sub_18007FC0C())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_180384D80;
  if ( qword_180384D80 )
    return (__int64 (*)(void))result();
  result = (__int64 (*)(void))qword_180384EC8;
  if ( qword_180384EC8 )
    return (__int64 (*)(void))result();
  return result;
}

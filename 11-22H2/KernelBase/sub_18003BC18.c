/*
 * XREFs of sub_18003BC18 @ 0x18003BC18
 * Callers:
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003BC18(unsigned int a1)
{
  __int64 result; // rax

  for ( result = *((_QWORD *)qword_1803835F8
                 + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
        result && *(_DWORD *)result != a1;
        result = *(_QWORD *)(result + 88) )
  {
    ;
  }
  return result;
}
